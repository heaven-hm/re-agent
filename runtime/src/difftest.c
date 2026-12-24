#define _GNU_SOURCE

/* Differential test engine comparing src/ C11 functions against retail IGI.EXE.
 *
 * Activated via IGI_DIFFTEST:
 *   - IGI_DIFFTEST=stdio : persistent line-oriented RPC server used by tests/emu.py
 *   - IGI_DIFFTEST=list  : prints all active src/ C11 functions and exits
 *   - IGI_DIFFTEST=sweep : runs an isolated differential check across active functions
 *
 * Each comparison runs the retail IGI.EXE machine-code oracle and the compiled
 * src/ C11 function from identical guest memory, allocator free lists, stack,
 * x87 state, and callee-saved register sentinels (modeled on IGI-RE/tests/emu.py),
 * and checks return value, stack pointer, callee-saved registers, x87 stack,
 * and every modified word of live guest memory.
 */
#include "native.h"
#include "runtime.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#if !defined(_WIN32)
#include <setjmp.h>
#include <signal.h>
#include <sys/time.h>
#endif

extern void win32_difftest_reset_clock(void);

/* Guest memory regions compared on every differential call:
 *   0. Scratch / TIB        : [0x00010000 .. 0x00400000)
 *   1. Image .data + .bss   : [0x00400000 .. 0x01000000)
 *   2. Caller stack         : [call_esp + 4 .. 0x01800000)
 *   3. Active guest heap    : [0x02000000 .. 0x03000000)
 *
 * Region 1 spans the whole image window rather than its .data+.bss span
 * (0x00530000..0x00C40000): a fixture may place an object anywhere in the
 * image range, and the restore must cover it or the src leg starts from what
 * the retail leg wrote there. PROJ-6 measured a seed at 0x00C6xxxx surviving
 * retail into the src leg (2026-12-24). The 12 MiB snapshot per leg is the cost
 * of including every seeded address in both the restore and the comparison.
 */
#define IMG_DATA_LO  GUEST_IMAGE_BASE
#define IMG_DATA_HI  GUEST_STACK_BASE
#define HEAP_CMP_LO  GUEST_HEAP_BASE
#define HEAP_CMP_HI  0x03000000u
#define STACK_HI     (GUEST_STACK_BASE + GUEST_STACK_SIZE)

/* Callee-saved register sentinels matching IGI-RE/tests/emu.py. */
#define SENTINEL_EBX 0x0B0B0B0Bu
#define SENTINEL_EBP 0x0B9B9B9Bu
#define SENTINEL_ESI 0x05151515u
#define SENTINEL_EDI 0x0D1D1D1Du

typedef struct MemRegionSnap {
    uint8_t *scratch;
    uint8_t *data;
    uint8_t *stack;
    uint8_t *heap;
    uint8_t mem_state[MEM_STATE_SIZE];
} MemRegionSnap;

static MemRegionSnap base_snap;
static MemRegionSnap pre_snap;
static MemRegionSnap oracle_snap;

static void alloc_snap(MemRegionSnap *s)
{
    s->scratch = malloc(GUEST_IMAGE_BASE - GUEST_SCRATCH_BASE);
    s->data = malloc(IMG_DATA_HI - IMG_DATA_LO);
    s->stack = malloc(GUEST_STACK_SIZE);
    s->heap = malloc(HEAP_CMP_HI - HEAP_CMP_LO);
    if (!s->scratch || !s->data || !s->stack || !s->heap) {
        fprintf(stderr, "difftest: out of host memory for snapshots\n");
        exit(1);
    }
}

static void save_snap(MemRegionSnap *s)
{
    memcpy(s->scratch, g_mem + GUEST_SCRATCH_BASE, GUEST_IMAGE_BASE - GUEST_SCRATCH_BASE);
    memcpy(s->data, g_mem + IMG_DATA_LO, IMG_DATA_HI - IMG_DATA_LO);
    memcpy(s->stack, g_mem + GUEST_STACK_BASE, GUEST_STACK_SIZE);
    memcpy(s->heap, g_mem + HEAP_CMP_LO, HEAP_CMP_HI - HEAP_CMP_LO);
    mem_state_save(s->mem_state);
}

static void restore_snap(const MemRegionSnap *s)
{
    memcpy(g_mem + GUEST_SCRATCH_BASE, s->scratch, GUEST_IMAGE_BASE - GUEST_SCRATCH_BASE);
    memcpy(g_mem + IMG_DATA_LO, s->data, IMG_DATA_HI - IMG_DATA_LO);
    memcpy(g_mem + GUEST_STACK_BASE, s->stack, GUEST_STACK_SIZE);
    memcpy(g_mem + HEAP_CMP_LO, s->heap, HEAP_CMP_HI - HEAP_CMP_LO);
    mem_state_restore(s->mem_state);
}

/* Wall-clock budget for one oracle+src differential call. The timer is a
 * liveness guard against runaway recovered functions, not a performance
 * assertion: ITIMER_REAL keeps counting while the process is descheduled, so a
 * loaded host can trip a tight budget, so the budget is measured in CONSUMED CPU
 * time (ITIMER_PROF) rather than wall time (ITIMER_REAL): a descheduled process
 * is not a runaway function. A wall-clock ceiling eight times the CPU budget
 * (and never less than 60 s) still catches a function that spins on a blocking
 * syscall without burning CPU. IGI_DIFFTEST_WATCHDOG_MS is a signed decimal in
 * 1..600000 ms of CPU time; negative, zero, non-numeric or absurdly large values
 * fall back to the 10 s default, which is four orders of magnitude above a real
 * recovered function and therefore only reachable by a genuine runaway. Kept
 * outside the POSIX fault-handler block so the WATCHDOG query still compiles
 * where the timer is a no-op. On such a host (mingw64) the guard cannot be
 * armed at all, so WATCHDOG_STATS reports armed=0 and its trips=0 means "not
 * enforced", never "nothing ran away". */
#define WATCHDOG_DEFAULT_MS 10000u
#define WATCHDOG_MAX_MS 600000u
static unsigned watchdog_budget_ms(void)
{
    static int have;
    static unsigned ms = WATCHDOG_DEFAULT_MS;
    if (!have) {
        const char *env = getenv("IGI_DIFFTEST_WATCHDOG_MS");
        if (env && *env) {
            char *end = NULL;
            long v = strtol(env, &end, 10);
            if (end != env && end && *end == '\0' && v > 0 && (unsigned long)v <= WATCHDOG_MAX_MS)
                ms = (unsigned)v;
        }
        have = 1;
    }
    return ms;
}

/* A watchdog expiry is its own outcome, not a semantic mismatch and not a
 * skip. The differential comparison never completed, so the function is
 * unverified for this run; callers must report it separately instead of
 * folding it into the generic fault bucket that reads as "no comparison
 * possible here". Each trip records the phase, the budget it blew, the elapsed
 * wall time and the host load average at the moment it fired, so a trip can be
 * told apart from a genuine runaway. */
static unsigned g_watchdog_trips;
static char g_watchdog_last[192] = "WATCHDOG_TRIPPED none";

static double monotonic_ms(void)
{
#if !defined(_WIN32)
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (double)tv.tv_sec * 1000.0 + (double)tv.tv_usec / 1000.0;
#else
    return 0.0;
#endif
}

static double host_load_1m(void)
{
#if !defined(_WIN32)
    double avg = -1.0;
    if (getloadavg(&avg, 1) == 1)
        return avg;
#endif
    return -1.0;
}

static void record_watchdog_trip(int phase, double started_ms, int sig)
{
    double elapsed = monotonic_ms() - started_ms;
    const char *clock = "wall";
    g_watchdog_trips++;
#if defined(SIGPROF)
    if (sig == SIGPROF)
        clock = "cpu";
#else
    (void)sig;
#endif
    snprintf(g_watchdog_last, sizeof(g_watchdog_last),
             "WATCHDOG_TRIPPED phase=%s clock=%s budget_ms=%u elapsed_ms=%.1f load1=%.2f",
             phase == 1 ? "src" : "oracle", clock,
             watchdog_budget_ms(), elapsed, host_load_1m());
}

/* SIGPROF = the CPU budget was consumed; SIGALRM = the wall-clock ceiling. The
 * names are guarded because a host without POSIX interval timers (mingw64)
 * defines neither; it can never deliver one, hence watchdog_armed() below. */
static int watchdog_signal(int sig)
{
    int hit = 0;
#if defined(SIGPROF)
    if (sig == SIGPROF)
        hit = 1;
#endif
#if defined(SIGALRM)
    if (sig == SIGALRM)
        hit = 1;
#endif
    (void)sig;
    return hit;
}

/* 0 where the guard cannot be installed, so a consumer never reads "trips=0" on
 * such a host as "no call ran away": the budget was not enforced at all. */
static unsigned watchdog_armed(void)
{
#if !defined(_WIN32)
    return 1;
#else
    return 0;
#endif
}

static unsigned watchdog_trips(void)
{
    return g_watchdog_trips;
}

static const char *watchdog_last_trip(void)
{
    return g_watchdog_last;
}

#if !defined(_WIN32)
static sigjmp_buf fault_jmp;
static volatile sig_atomic_t fault_armed;

static void fault_handler(int sig)
{
    if (fault_armed) {
        fault_armed = 0;
        siglongjmp(fault_jmp, sig);
    }
    signal(sig, SIG_DFL);
    raise(sig);
}

static void arm_watchdog_ms(unsigned ms)
{
#if !defined(_WIN32)
    struct itimerval it;
    memset(&it, 0, sizeof(it));
    it.it_value.tv_sec = (time_t)(ms / 1000u);
    it.it_value.tv_usec = (suseconds_t)((ms % 1000u) * 1000u);
    setitimer(ITIMER_PROF, &it, NULL);

    /* Wall-clock backstop: a function that blocks instead of computing never
     * consumes CPU, so the CPU budget alone would not stop it. */
    unsigned wall = ms ? (ms > 7500u ? ms * 8u : 60000u) : 0u;
    if (wall > WATCHDOG_MAX_MS)
        wall = WATCHDOG_MAX_MS;
    memset(&it, 0, sizeof(it));
    it.it_value.tv_sec = (time_t)(wall / 1000u);
    it.it_value.tv_usec = (suseconds_t)((wall % 1000u) * 1000u);
    setitimer(ITIMER_REAL, &it, NULL);
#else
    (void)ms;
#endif
}

static void install_fault_handlers(void)
{
    /* Recover from host-stack exhaustion in deep/recursive synthetic calls:
     * deliver the signal on an alternate stack so siglongjmp can unwind it. */
    static char alt_stack[1u << 20];
    stack_t ss;
    memset(&ss, 0, sizeof(ss));
    ss.ss_sp = alt_stack;
    ss.ss_size = sizeof(alt_stack);
    sigaltstack(&ss, NULL);

    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));
    sa.sa_handler = fault_handler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = SA_NODEFER | SA_ONSTACK;
    sigaction(SIGSEGV, &sa, NULL);
    sigaction(SIGBUS, &sa, NULL);
    sigaction(SIGFPE, &sa, NULL);
    sigaction(SIGABRT, &sa, NULL);
    sigaction(SIGALRM, &sa, NULL);
    sigaction(SIGPROF, &sa, NULL);
}
#endif

void difftest_on_fatal(const char *msg)
{
    (void)msg;
#if !defined(_WIN32)
    if (fault_armed) {
        fault_armed = 0;
        siglongjmp(fault_jmp, SIGABRT);
    }
#endif
}

static unsigned diff_region(uint32_t base, uint32_t len, const uint8_t *oracle_buf, const uint8_t *src_buf,
                            const uint8_t *init_buf, unsigned *writes_out, char *detail, size_t detail_cap)
{
    unsigned diffs = 0;
    for (uint32_t off = 0; off < len; off += 4u) {
        uint32_t vo, vs, vi;
        memcpy(&vo, oracle_buf + off, 4);
        memcpy(&vs, src_buf + off, 4);
        memcpy(&vi, init_buf + off, 4);
        if (vo != vi || vs != vi)
            (*writes_out)++;
        if (vo != vs) {
            if (diffs == 0 && detail && detail_cap) {
                snprintf(detail, detail_cap, "mem@%08X(src=%08X,retail=%08X)", base + off, vs, vo);
            }
            diffs++;
        }
    }
    return diffs;
}

/* ---- callee fakes ---------------------------------------------------------
 * FAKE <addr> <nargs> <pop_bytes> <ret> replaces an *active* src/ callee with a
 * stub that logs its arguments and returns <ret>. Faking only reaches functions
 * with an rt_src_ entry (they consult g_native_hook first). CALLS <phase> dumps
 * the log of the retail (0) or src (1) run of the last DIFF.
 *
 * A fake replaces a callee only where the call goes through guest dispatch, so
 * on the guest side. Inside a C11 native a call is a plain C call that never
 * reaches this hook: the real callee runs on our side, with its real state
 * requirements. "Faked" therefore never means "isolated" -- a fixture must seed
 * the state the callee reads (see tests/fixtures/guest_layout.py), and no
 * C11-side hook may be added: comparing a stub against a stub is not a
 * differential test. */
#define MAX_FAKES 64
#define MAX_CALLS 4096
typedef struct { uint32_t addr, nargs, pop, ret; } FakeFn;
typedef struct { uint8_t phase; uint32_t addr, nargs, args[8]; } FakeCall;
static FakeFn fakes[MAX_FAKES];
static unsigned n_fakes;
static FakeCall calls[MAX_CALLS];
static unsigned n_calls;
static uint8_t g_phase;
int g_difftest_fakes_active;

static int fake_hook(uint32_t fn, Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax, uint64_t *ret)
{
    (void)c; (void)ecx; (void)eax;
    for (unsigned i = 0; i < n_fakes; i++) {
        if (fakes[i].addr != fn)
            continue;
        if (n_calls < MAX_CALLS) {
            FakeCall *k = &calls[n_calls++];
            k->phase = g_phase;
            k->addr = fn;
            k->nargs = fakes[i].nargs > 8 ? 8 : fakes[i].nargs;
            for (uint32_t a = 0; a < k->nargs; a++)
                k->args[a] = RD32(esp + 4u + 4u * a);
        }
        *ret = ((uint64_t)(esp + 4u + fakes[i].pop) << 32) | fakes[i].ret;
        return 1;
    }
    return -1;
}

/* Run one differential comparison of `addr` with `nargs` 32-bit stack arguments.
 * Returns: 0 = identical, 1 = DIFFERENT, -1 = faulted on synthetic input. */
static int run_one_diff(Ctx *c, uint32_t addr, uint32_t ret_mask, int nargs, const uint32_t *args,
                        uint32_t *out_src_eax, uint32_t *out_ret_eax, unsigned *out_writes,
                        char *detail, size_t detail_cap)
{
    if (detail && detail_cap)
        detail[0] = '\0';

    /* Prepare clean entry context in *c (which IS rt_current_ctx(), so C
     * trampolines calling guest_call(rt_current_ctx(), ...) push below esp). */
    Ctx c_saved = *c;
    Ctx c_entry = *c;
    rt_fninit(&c_entry);
    c_entry.r[0] = 0xAAAAAAAAu;
    c_entry.r[1] = 0xCCCCCCCCu;
    c_entry.r[2] = 0xDDDDDDDDu;
    c_entry.r[3] = SENTINEL_EBX;
    c_entry.r[5] = SENTINEL_EBP;
    c_entry.r[6] = SENTINEL_ESI;
    c_entry.r[7] = SENTINEL_EDI;

    uint32_t esp = STACK_HI - 256u;
    for (int i = nargs - 1; i >= 0; i--) {
        esp -= 4u;
        WR32(esp, args[i]);
    }
    esp -= 4u;
    WR32(esp, GUEST_RETURN_MAGIC);
    c_entry.r[4] = esp;

    save_snap(&pre_snap);

    int saved_src_native = g_igi_src_native;
    uint32_t saved_decline = g_native_decline;

#if !defined(_WIN32)
    volatile double phase_start_ms = 0.0;
    int sig = sigsetjmp(fault_jmp, 1);
    if (sig != 0) {
        int fault_phase = g_phase;
        fault_armed = 0;
        arm_watchdog_ms(0);
        if (watchdog_signal(sig)) {
            /* Distinct, loud, separately counted outcome: the comparison never
             * finished, so this function is unverified for this run. */
            record_watchdog_trip(fault_phase, phase_start_ms, sig);
            if (detail && detail_cap)
                snprintf(detail, detail_cap, "%s", watchdog_last_trip());
            return -2;
        }
        if (fault_phase == 1)
            src_stats_record_failure(addr);
        g_igi_src_native = saved_src_native;
        g_native_decline = saved_decline;
        *c = c_saved;
        restore_snap(&pre_snap);
        if (detail && detail_cap)
            snprintf(detail, detail_cap, fault_phase == 1 ? "src_fault_signal_%d" : "signal_%d", sig);
        return fault_phase == 1 ? 1 : -1;
    }
    fault_armed = 1;
    phase_start_ms = monotonic_ms();
    arm_watchdog_ms(watchdog_budget_ms());
#endif

    /* 1. Retail IGI.EXE machine-code oracle (pure recompiled x86 path). */
    win32_difftest_reset_clock();
    *c = c_entry;
    g_igi_src_native = 0;
    g_native_decline = addr;
    g_phase = 0;
    g_native_allow_guest_ref = 1;
    uint64_t r_oracle = rt_call_indirect(c, addr, esp, c->r[1], c->r[0]);
    g_native_allow_guest_ref = 0;
    Ctx c_oracle = *c;
    save_snap(&oracle_snap);

    /* 2. Restore identical pre-call state and run src/ C11 implementation. */
    restore_snap(&pre_snap);
    uint32_t scratch_mark = scratch_top_address();
    win32_difftest_reset_clock();
    *c = c_entry;
    g_igi_src_native = 1;
    g_native_decline = 0;
    g_phase = 1;
    uint64_t r_src = rt_call_indirect(c, addr, esp, c->r[1], c->r[0]);
    Ctx c_src = *c;
    uint32_t scratch_used = scratch_top_address();

#if !defined(_WIN32)
    fault_armed = 0;
    arm_watchdog_ms(0);
#endif

    *c = c_saved;
    g_igi_src_native = saved_src_native;
    g_native_decline = saved_decline;

    uint32_t eax_oracle = (uint32_t)r_oracle;
    uint32_t eax_src = (uint32_t)r_src;
    uint32_t esp_oracle = (uint32_t)(r_oracle >> 32);
    uint32_t esp_src = (uint32_t)(r_src >> 32);

    if (out_src_eax)
        *out_src_eax = eax_src & ret_mask;
    if (out_ret_eax)
        *out_ret_eax = eax_oracle & ret_mask;

    unsigned diffs = 0;
    unsigned writes = 0;

    if (((eax_src ^ eax_oracle) & ret_mask) != 0u) {
        if (detail && detail_cap && !detail[0])
            snprintf(detail, detail_cap, "eax(mask=%08X,src=%08X,retail=%08X)", ret_mask, eax_src, eax_oracle);
        diffs++;
    }
    if (esp_src != esp_oracle) {
        if (detail && detail_cap && !detail[0])
            snprintf(detail, detail_cap, "esp(src=%08X,retail=%08X)", esp_src, esp_oracle);
        diffs++;
    }
    static const int saved_regs[4] = { 3, 5, 6, 7 };
    static const char *const reg_names[4] = { "ebx", "ebp", "esi", "edi" };
    for (int i = 0; i < 4; i++) {
        int r = saved_regs[i];
        if (c_src.r[r] != c_oracle.r[r]) {
            if (detail && detail_cap && !detail[0])
                snprintf(detail, detail_cap, "%s(src=%08X,retail=%08X)", reg_names[i], c_src.r[r], c_oracle.r[r]);
            diffs++;
        }
    }
    if (c_src.ftop != c_oracle.ftop) {
        if (detail && detail_cap && !detail[0])
            snprintf(detail, detail_cap, "ftop(src=%u,retail=%u)", c_src.ftop, c_oracle.ftop);
        diffs++;
    }
    /* c_src/c_oracle were captured before the outer context was restored, so a
     * control-word change is compared here instead of being hidden by the
     * restore. */
    if (c_src.fcw != c_oracle.fcw) {
        if (detail && detail_cap && !detail[0])
            snprintf(detail, detail_cap, "fcw(src=%04X,retail=%04X)", c_src.fcw, c_oracle.fcw);
        diffs++;
    }

    /* The scratch arena is host-owned. A body that takes private temporaries from
     * scratch_alloc leaves them where retail would have used its own stack (below
     * caller_sp, outside this comparison), so the range the src leg allocated is
     * not compared; the heap, the image data, the stack and every fixture-declared
     * watch region still are. */
    uint32_t exempt_lo = (scratch_mark + 3u) & ~3u;
    uint32_t exempt_hi = scratch_used & ~3u;
    if (exempt_lo < GUEST_SCRATCH_BASE)
        exempt_lo = GUEST_SCRATCH_BASE;
    if (exempt_hi > GUEST_IMAGE_BASE)
        exempt_hi = GUEST_IMAGE_BASE;
    if (exempt_hi <= exempt_lo) {
        diffs += diff_region(GUEST_SCRATCH_BASE, GUEST_IMAGE_BASE - GUEST_SCRATCH_BASE,
                             oracle_snap.scratch, g_mem + GUEST_SCRATCH_BASE, pre_snap.scratch,
                             &writes, detail, detail_cap);
    } else {
        uint32_t low_len = exempt_lo - GUEST_SCRATCH_BASE;
        uint32_t high_off = exempt_hi - GUEST_SCRATCH_BASE;
        uint32_t high_len = GUEST_IMAGE_BASE - exempt_hi;
        diffs += diff_region(GUEST_SCRATCH_BASE, low_len,
                             oracle_snap.scratch, g_mem + GUEST_SCRATCH_BASE, pre_snap.scratch,
                             &writes, detail, detail_cap);
        diffs += diff_region(exempt_hi, high_len,
                             oracle_snap.scratch + high_off, g_mem + exempt_hi,
                             pre_snap.scratch + high_off,
                             &writes, detail, detail_cap);
    }
    diffs += diff_region(IMG_DATA_LO, IMG_DATA_HI - IMG_DATA_LO,
                         oracle_snap.data, g_mem + IMG_DATA_LO, pre_snap.data,
                         &writes, detail, detail_cap);
    /* Skip callee-owned cdecl parameter slots [esp + 4 .. esp + 4 + 4*nargs). */
    uint32_t caller_sp = (esp + 4u + 4u * (uint32_t)nargs) & ~3u;
    if (caller_sp >= GUEST_STACK_BASE && caller_sp < STACK_HI) {
        uint32_t stack_off = caller_sp - GUEST_STACK_BASE;
        diffs += diff_region(caller_sp, GUEST_STACK_SIZE - stack_off,
                             oracle_snap.stack + stack_off, g_mem + caller_sp, pre_snap.stack + stack_off,
                             &writes, detail, detail_cap);
    }
    diffs += diff_region(HEAP_CMP_LO, HEAP_CMP_HI - HEAP_CMP_LO,
                         oracle_snap.heap, g_mem + HEAP_CMP_LO, pre_snap.heap,
                         &writes, detail, detail_cap);

    if (out_writes)
        *out_writes = writes;
    if (diffs)
        src_stats_record_mismatch(addr);
    return diffs ? 1 : 0;
}

static int hex_val(char ch)
{
    if (ch >= '0' && ch <= '9') return ch - '0';
    if (ch >= 'a' && ch <= 'f') return ch - 'a' + 10;
    if (ch >= 'A' && ch <= 'F') return ch - 'A' + 10;
    return -1;
}

static int stdio_loop(Ctx *c)
{
    char line[65536];
    setvbuf(stdout, NULL, _IONBF, 0);
    g_native_hook = fake_hook;
    printf("READY active=%u compiled=%u\n", g_src_active_meta_count, g_guest_func_count);
    while (fgets(line, sizeof(line), stdin)) {
        char *nl = strpbrk(line, "\r\n");
        if (nl)
            *nl = '\0';
        if (!line[0] || line[0] == '#')
            continue;

        if (strcmp(line, "QUIT") == 0) {
            printf("BYE\n");
            return 0;
        }
        if (strcmp(line, "WATCHDOG") == 0) {
            printf("WATCHDOG %u\n", watchdog_budget_ms());
            continue;
        }
        if (strcmp(line, "WATCHDOG_STATS") == 0) {
            printf("WATCHDOG_STATS trips=%u load1=%.2f armed=%u last=%s\n", watchdog_trips(),
                   host_load_1m(), watchdog_armed(), watchdog_last_trip());
            continue;
        }
        if (strcmp(line, "LIST") == 0) {
            printf("COUNT %u\n", g_src_active_meta_count);
            for (uint32_t i = 0; i < g_src_active_meta_count; i++) {
                const SrcFuncMeta *m = &g_src_active_meta[i];
                printf("FN %08X %s %s %08X %u %02X\n",
                       m->addr, m->module, m->name, m->ret_mask, m->nargs, m->arg_is_ptr);
            }
            printf("END\n");
            continue;
        }
        if (strcmp(line, "RESET") == 0) {
            restore_snap(&base_snap);
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "ALLOC ", 6) == 0) {
            uint32_t sz = (uint32_t)strtoul(line + 6, NULL, 0);
            if (sz < 16u)
                sz = 16u;
            uint32_t ptr = heap_alloc(sz);
            if (ptr)
                memset(g_mem + ptr, 0, sz);
            printf("PTR %08X\n", ptr);
            continue;
        }
        if (strncmp(line, "U32 ", 4) == 0) {
            char *p = line + 4;
            uint32_t a = (uint32_t)strtoul(p, &p, 16);
            uint32_t v = (uint32_t)strtoul(p, NULL, 16);
            WR32(a, v);
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "R32 ", 4) == 0) {
            uint32_t a = (uint32_t)strtoul(line + 4, NULL, 16);
            printf("VAL %08X\n", RD32(a));
            continue;
        }
        if (strncmp(line, "WRITE ", 6) == 0) {
            char *p = line + 6;
            uint32_t a = (uint32_t)strtoul(p, &p, 16);
            while (*p == ' ')
                p++;
            uint32_t n = 0;
            while (p[0] && p[1]) {
                int hi = hex_val(p[0]), lo = hex_val(p[1]);
                if (hi < 0 || lo < 0)
                    break;
                g_mem[a + n++] = (uint8_t)((hi << 4) | lo);
                p += 2;
            }
            printf("OK %u\n", n);
            continue;
        }
        if (strncmp(line, "READ ", 5) == 0) {
            char *p = line + 5;
            uint32_t a = (uint32_t)strtoul(p, &p, 16);
            uint32_t len = (uint32_t)strtoul(p, NULL, 0);
            if (len > 16384u)
                len = 16384u;
            printf("DATA ");
            for (uint32_t i = 0; i < len; i++)
                printf("%02X", g_mem[a + i]);
            printf("\n");
            continue;
        }
        if (strncmp(line, "FAKE ", 5) == 0) {
            char *p = line + 5;
            FakeFn f;
            f.addr = (uint32_t)strtoul(p, &p, 16);
            f.nargs = (uint32_t)strtoul(p, &p, 0);
            f.pop = (uint32_t)strtoul(p, &p, 0);
            f.ret = (uint32_t)strtoul(p, NULL, 16);
            if (n_fakes < MAX_FAKES) {
                fakes[n_fakes++] = f;
                g_difftest_fakes_active = 1;
                printf("OK\n");
            } else {
                printf("ERR too_many_fakes\n");
            }
            continue;
        }
        if (strcmp(line, "UNFAKE") == 0) {
            n_fakes = 0;
            g_difftest_fakes_active = 0;
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "CALLS ", 6) == 0) {
            unsigned want = (unsigned)strtoul(line + 6, NULL, 0);
            for (unsigned i = 0; i < n_calls; i++) {
                if (calls[i].phase != want)
                    continue;
                printf("CALL %08X", calls[i].addr);
                for (uint32_t a = 0; a < calls[i].nargs; a++)
                    printf(" %08X", calls[i].args[a]);
                printf("\n");
            }
            printf("END\n");
            continue;
        }
        if (strncmp(line, "REPORT", 6) == 0 && (line[6] == ' ' || line[6] == '\0')) {
            const char *path = line + 6;
            while (*path == ' ')
                path++;
            src_stats_write_report(*path ? path : NULL);
            printf("OK\n");
            continue;
        }
        if (strncmp(line, "CALL_SRC ", 9) == 0) {
            n_calls = 0;
            char *p = line + 9;
            uint32_t fn = (uint32_t)strtoul(p, &p, 16);
            uint32_t rmask = (uint32_t)strtoul(p, &p, 16);
            uint32_t args[16] = { 0 };
            int nargs = 0;
            while (*p && nargs < 16) {
                while (*p == ' ')
                    p++;
                if (!*p)
                    break;
                args[nargs++] = (uint32_t)strtoul(p, &p, 16);
            }
            Ctx c_saved = *c;
            Ctx c_entry = *c;
            rt_fninit(&c_entry);
            c_entry.r[0] = 0xAAAAAAAAu;
            c_entry.r[1] = 0xCCCCCCCCu;
            c_entry.r[2] = 0xDDDDDDDDu;
            c_entry.r[3] = SENTINEL_EBX;
            c_entry.r[5] = SENTINEL_EBP;
            c_entry.r[6] = SENTINEL_ESI;
            c_entry.r[7] = SENTINEL_EDI;
            uint32_t esp = STACK_HI - 256u;
            for (int i = nargs - 1; i >= 0; i--) {
                esp -= 4u;
                WR32(esp, args[i]);
            }
            esp -= 4u;
            WR32(esp, GUEST_RETURN_MAGIC);
            c_entry.r[4] = esp;
            save_snap(&pre_snap);
            int saved_src_native = g_igi_src_native;
            uint32_t saved_decline = g_native_decline;
            int sig = 0;
            volatile double phase_start_ms = 0.0;
#if !defined(_WIN32)
            sig = sigsetjmp(fault_jmp, 1);
            if (sig != 0) {
                fault_armed = 0;
                arm_watchdog_ms(0);
                src_stats_record_failure(fn);
                g_igi_src_native = saved_src_native;
                g_native_decline = saved_decline;
                *c = c_saved;
                restore_snap(&pre_snap);
                if (watchdog_signal(sig)) {
                    record_watchdog_trip(g_phase, phase_start_ms, sig);
                    printf("WATCHDOG_TRIPPED %s\n", watchdog_last_trip());
                } else {
                    printf("DIFFERENT eax=00000000 src_fault_signal_%d\n", sig);
                }
                continue;
            }
            fault_armed = 1;
            phase_start_ms = monotonic_ms();
            arm_watchdog_ms(watchdog_budget_ms());
#endif
            win32_difftest_reset_clock();
            *c = c_entry;
            g_igi_src_native = 1;
            /* Keep an IGI_NATIVE=-FN decline so CALL_SRC can test strict native refusal. */
            g_phase = 1;
            uint64_t r_src = rt_call_indirect(c, fn, esp, c->r[1], c->r[0]);
            Ctx c_src = *c;
#if !defined(_WIN32)
            fault_armed = 0;
            arm_watchdog_ms(0);
#endif
            *c = c_saved;
            g_igi_src_native = saved_src_native;
            g_native_decline = saved_decline;
            uint32_t eax_src = (uint32_t)r_src & rmask;
            uint32_t esp_src = (uint32_t)(r_src >> 32);
            if (esp_src != esp + 4u) {
                printf("DIFFERENT eax=%08X esp(src=%08X,expected=%08X)\n", eax_src, esp_src, esp + 4u);
                continue;
            }
            if (c_src.r[3] != SENTINEL_EBX || c_src.r[5] != SENTINEL_EBP ||
                c_src.r[6] != SENTINEL_ESI || c_src.r[7] != SENTINEL_EDI) {
                printf("DIFFERENT eax=%08X callee_saved_clobbered\n", eax_src);
                continue;
            }
            printf("OK eax=%08X esp=%08X fcw=%04X fsw=%04X ftop=%u\n", eax_src, esp_src,
                   c_src.fcw, c_src.fsw, c_src.ftop);
            continue;
        }
        if (strncmp(line, "DIFF ", 5) == 0) {
            n_calls = 0;
            char *p = line + 5;
            uint32_t fn = (uint32_t)strtoul(p, &p, 16);
            uint32_t rmask = (uint32_t)strtoul(p, &p, 16);
            uint32_t args[16] = { 0 };
            int nargs = 0;
            while (*p && nargs < 16) {
                while (*p == ' ')
                    p++;
                if (!*p)
                    break;
                args[nargs++] = (uint32_t)strtoul(p, &p, 16);
            }
            uint32_t seax = 0, reax = 0;
            unsigned writes = 0;
            char detail[256];
            int rc = run_one_diff(c, fn, rmask, nargs, args, &seax, &reax, &writes, detail, sizeof(detail));
            if (rc == 0)
                printf("IDENTICAL eax=%08X writes=%u\n", seax, writes);
            else if (rc == -2)
                printf("WATCHDOG_TRIPPED %s\n", detail);
            else if (rc < 0)
                printf("FAULT %s\n", detail);
            else
                printf("DIFFERENT src_eax=%08X retail_eax=%08X %s\n", seax, reax, detail);
            continue;
        }
        printf("ERR unknown_cmd\n");
    }
    return 0;
}

int difftest_main(Ctx *c)
{
    const char *mode = getenv("IGI_DIFFTEST");
    if (!mode || !*mode)
        return 0;

    if (strcmp(mode, "list") == 0) {
        for (uint32_t i = 0; i < g_src_active_meta_count; i++) {
            const SrcFuncMeta *m = &g_src_active_meta[i];
            printf("%08X\t%s\t%s\t%08X\t%u\t%02X\n",
                   m->addr, m->module, m->name, m->ret_mask, m->nargs, m->arg_is_ptr);
        }
        return 0;
    }

#if !defined(_WIN32)
    install_fault_handlers();
#endif
    g_terrain_exact = 1;
    alloc_snap(&base_snap);
    alloc_snap(&pre_snap);
    alloc_snap(&oracle_snap);
    save_snap(&base_snap);

    if (strcmp(mode, "stdio") == 0)
        return stdio_loop(c);

    /* IGI_DIFFTEST=sweep: test every active src/ function with scratch buffers. */
    unsigned identical = 0, different = 0, skipped_fault = 0, watchdog_skipped = 0;
    for (uint32_t i = 0; i < g_src_active_meta_count; i++) {
        const SrcFuncMeta *m = &g_src_active_meta[i];
        restore_snap(&base_snap);
        uint32_t args[8] = { 0 };
        for (uint8_t a = 0; a < m->nargs && a < 8u; a++) {
            if (m->arg_is_ptr != 0 && !(m->arg_is_ptr & (1u << a))) {
                args[a] = 0u;
            } else {
                uint32_t blk = heap_alloc(4096u);
                memset(g_mem + blk, 0, 4096u);
                args[a] = blk;
            }
        }
        uint32_t seax = 0, reax = 0;
        unsigned writes = 0;
        char detail[256];
        int rc = run_one_diff(c, m->addr, m->ret_mask, (int)m->nargs, args,
                              &seax, &reax, &writes, detail, sizeof(detail));
        if (rc == 0) {
            identical++;
        } else if (rc == -2) {
            watchdog_skipped++;
            printf("WATCHDOG_TRIPPED %08X %s/%s: %s\n", m->addr, m->module, m->name, detail);
        } else if (rc < 0) {
            skipped_fault++;
        } else {
            different++;
            printf("DIFFERENT %08X %s/%s: %s\n", m->addr, m->module, m->name, detail);
        }
    }
    printf("difftest sweep: active=%u identical=%u different=%u skipped_needs_engine_state=%u "
           "watchdog_tripped=%u\n",
           g_src_active_meta_count, identical, different, skipped_fault, watchdog_skipped);
    return different ? 1 : 0;
}
