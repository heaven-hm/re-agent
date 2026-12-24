#define _GNU_SOURCE

/* Loads IGI.exe into guest memory, wires imports to host thunks, and runs it. */
#include "native.h"
#include "runtime.h"
#include "../../src/igi.h"
#include "tick_rate.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#if defined(__APPLE__) || defined(__linux__)
#include <execinfo.h>
#include <signal.h>
#include <unistd.h>
#endif

#ifndef IGI_PORT_VERSION
#define IGI_PORT_VERSION "unknown"
#endif

char g_game_dir[1024];
char g_guest_cmdline_args[512];

static Ctx g_ctx;

#if defined(__APPLE__) || defined(__linux__)
static void crash_handler(int sig)
{
    void *bt[64];
    int n = backtrace(bt, 64);
    char hdr[128];
    int len = snprintf(hdr, sizeof(hdr), "\nCRASH sig=%d eax=%08X ecx=%08X edx=%08X ebx=%08X esp=%08X ebp=%08X esi=%08X edi=%08X\n",
                       sig, g_ctx.r[0], g_ctx.r[1], g_ctx.r[2], g_ctx.r[3],
                       g_ctx.r[4], g_ctx.r[5], g_ctx.r[6], g_ctx.r[7]);
    if (len > 0) (void)!write(2, hdr, (size_t)len);
    for (uint32_t i = 0; i < 24u; i++) {
        uint32_t a = g_ctx.r[4] + i * 4u;
        if (a < GUEST_STACK_BASE || a >= GUEST_STACK_BASE + GUEST_STACK_SIZE)
            break;
        uint32_t v = RD32(a);
        char line[64];
        int ll = snprintf(line, sizeof(line), "  [esp+%02X] %08X\n", i * 4u, v);
        if (ll > 0) (void)!write(2, line, (size_t)ll);
    }
    backtrace_symbols_fd(bt, n, 2);
    _exit(128 + sig);
}
#endif

Ctx *rt_current_ctx(void) { return &g_ctx; }

uint32_t src_guest_stack_alloc(uint32_t size)
{
    Ctx *c = rt_current_ctx();
    uint32_t base = c->r[4] - size;
    if (base < GUEST_STACK_BASE || base >= c->r[4]) {
        rt_fatal(c, "guest stack frame of %u bytes underflows at esp %08X", size, c->r[4]);
    }
    c->r[4] = base;
    return base;
}

void src_guest_stack_free(uint32_t size)
{
    Ctx *c = rt_current_ctx();
    if (size > c->r[4] - GUEST_STACK_BASE) {
        rt_fatal(c, "guest stack frame release of %u bytes underflows at esp %08X", size, c->r[4]);
    }
    c->r[4] += size;
}

/* Guest x87 control word, for recovered C11 natives that read or change it
 * (declared to src/ in win32.h). */
uint32_t igi_x87_control(void)
{
    return rt_current_ctx()->fcw;
}

void igi_x87_set_control(uint32_t control)
{
    rt_current_ctx()->fcw = control & 0xFFFFu;
}

/* The guest status word, for recovered C11 natives that model an x87 instruction's
 * exception and condition bits (declared to src/ in win32.h). */
uint32_t igi_x87_status(void)
{
    return rt_current_ctx()->fsw;
}

void igi_x87_set_status(uint32_t status)
{
    rt_current_ctx()->fsw = status & 0xFFFFu;
}

/* The x87 conversions a C11 body calls instead of a C `float`/`double` cast (declared in
 * src/win32.h). Both read the guest control word, so the rounding mode is the guest's:
 * `fild m32; fstp m32` is an integer loaded onto the x87 stack and stored as a
 * single-precision float, and `fld m32; fistp m32` is the reverse, which rounds the
 * fraction by RC and gives the integer-indefinite 0x80000000 for out-of-range inputs and
 * NaNs. */
uint32_t igi_x87_i32_to_f32(uint32_t value)
{
    uint32_t bits = 0;
    rt_fst32(rt_current_ctx()->fcw, (uint8_t *)&bits, (double)(int32_t)value);
    return bits;
}

int32_t igi_x87_f32_to_i32(uint32_t bits)
{
    float f;
    memcpy(&f, &bits, 4);
    return rt_fist32(rt_current_ctx(), (double)f);
}

/* ---- logging ------------------------------------------------------------ */

static FILE *log_file;

void platform_shutdown(void);

uint32_t win32_perf_counter_ms(void);

static double log_time(void)
{
    return (double)win32_perf_counter_ms() / 1000.0;
}

static void log_emit_line(RtLogCat cat, RtLogSev sev, const char *fmt, va_list ap, int force)
{
    if (!force && !rt_config_log_enabled(cat, sev))
        return;
    double t = log_time();
    if (!force && g_rt_config.log_delay > 0.0) {
        static int have_last;
        static double last_time;
        double delay = g_rt_config.log_delay;
        if (have_last && t - last_time < delay)
            return;
        have_last = 1;
        last_time = t;
    }
    va_list ap2;
    va_copy(ap2, ap);
    fprintf(stderr, "[%7.3f] ", t);
    vfprintf(stderr, fmt, ap);
    fputc('\n', stderr);
    if (log_file) {
        fprintf(log_file, "[%7.3f] ", t);
        vfprintf(log_file, fmt, ap2);
        fputc('\n', log_file);
        fflush(log_file);
    }
    va_end(ap2);
}

void rt_log_cat(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    log_emit_line(cat, sev, fmt, ap, 0);
    va_end(ap);
}

void rt_log_cat_now(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
{
    if (!rt_config_log_enabled(cat, sev))
        return;
    va_list ap;
    va_start(ap, fmt);
    log_emit_line(cat, sev, fmt, ap, 1);
    va_end(ap);
}

void rt_log(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    log_emit_line(RT_CAT_CORE, RT_LOG_INFO, fmt, ap, 0);
    va_end(ap);
}

/* ---- strict native execution policy ------------------------------------ */

static void rt_log_force(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
    __attribute__((format(printf, 3, 4)));

int rt_native_strict(void)
{
    return rt_config_exec_mode() == RT_EXEC_NATIVE && !g_native_allow_guest_ref;
}

const char *rt_guest_symbol_name(uint32_t addr)
{
    uint32_t lo = 0, hi = g_guest_symbol_count;
    while (lo < hi) {
        uint32_t mid = lo + (hi - lo) / 2u;
        uint32_t a = g_guest_symbols[mid].addr;
        if (a == addr)
            return g_guest_symbols[mid].name;
        if (a < addr)
            lo = mid + 1u;
        else
            hi = mid;
    }
    return NULL;
}

void rt_native_fail(Ctx *c, uint32_t fn, uint32_t caller, const char *symbol, const char *reason)
{
    if (!symbol || !*symbol)
        symbol = rt_guest_symbol_name(fn);
    if (!symbol || !*symbol)
        symbol = "<unknown>";
    char msg[640];
    snprintf(msg, sizeof(msg), "cannot execute %s @ %08X (caller %08X): %s",
             symbol, fn, caller, reason ? reason : "native execution unavailable");
    /* Emit before rt_fatal: the differential harness turns rt_fatal into a fault
     * longjmp, but the diagnostic must still be visible in every mode. */
    rt_log_force(RT_CAT_CORE, RT_LOG_ERROR, "native mode: %s", msg);
    rt_fatal(c, "native mode: %s", msg);
}

static void rt_log_force(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    log_emit_line(cat, sev, fmt, ap, 1);
    va_end(ap);
}

/* ---- call / dispatch diagnostics --------------------------------------- */

#define EVENT_SLOTS 512u
typedef struct EventSlot {
    uint32_t addr;
    uint64_t count;
} EventSlot;
static EventSlot event_slots[EVENT_SLOTS];

static uint64_t event_count(uint32_t addr)
{
    uint32_t i = (addr * 0x9E3779B1u) & (EVENT_SLOTS - 1u);
    for (uint32_t n = 0; n < 8u; n++, i = (i + 1u) & (EVENT_SLOTS - 1u)) {
        if (event_slots[i].addr == addr) {
            event_slots[i].count++;
            return event_slots[i].count;
        }
        if (!event_slots[i].addr) {
            event_slots[i].addr = addr;
            event_slots[i].count = 1;
            return 1;
        }
    }
    event_slots[(addr * 0x9E3779B1u) & (EVENT_SLOTS - 1u)].addr = addr;
    event_slots[(addr * 0x9E3779B1u) & (EVENT_SLOTS - 1u)].count = 1;
    return 1;
}

static int event_should_log(uint64_t n)
{
    return n <= 8u || (n % 100000ull) == 0ull;
}

void rt_native_call_event(uint32_t addr, const char *name, uint64_t index, int trampoline)
{
    if (!rt_config_native_calls_enabled() || !rt_config_filter_match(addr, name))
        return;
    uint64_t n = event_count(addr);
    if (!event_should_log(n) && index > 8ull)
        return;
    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "native call #%llu: %s %s @ %08X",
               (unsigned long long)index, trampoline ? "trampoline" : "active", name ? name : "?", addr);
}

/* ---- distinct-native execution inventory ------------------------------- *
 * Every entered recovered C11 native is recorded once per session with a
 * running call count.  This is deliberately independent of the detailed
 * per-entry log: it is not throttled by log_delay, gated by native_methods or
 * log level, or filtered by the include/exclude method lists.  The hot path is
 * a single lock-free hash insert/increment with no allocation, formatting or
 * file I/O; the table is flushed to a dedicated file at normal process exit. */

#define RT_INV_CAP 4096u
#define RT_INV_RESERVED 0xFFFFFFFEu

typedef struct RtInvSlot {
    uint32_t addr;          /* 0 = empty, RT_INV_RESERVED = claim in progress */
    const char *name;      /* borrowed generated metadata, stable for process lifetime */
    uint64_t count;
} RtInvSlot;

static RtInvSlot rt_inv_slots[RT_INV_CAP];
static uint64_t rt_inv_overflow;

static void rt_inventory_record(uint32_t addr, const char *name)
{
    if (!addr)
        return;
    uint32_t home = (addr * 0x9E3779B1u) & (RT_INV_CAP - 1u);
    for (uint32_t probe = 0; probe < RT_INV_CAP; probe++) {
        RtInvSlot *s = &rt_inv_slots[(home + probe) & (RT_INV_CAP - 1u)];
        uint32_t k = __atomic_load_n(&s->addr, __ATOMIC_ACQUIRE);
        if (k == addr) {
            __atomic_add_fetch(&s->count, 1, __ATOMIC_RELAXED);
            return;
        }
        if (k == 0u) {
            uint32_t expected = 0u;
            if (__atomic_compare_exchange_n(&s->addr, &expected, RT_INV_RESERVED, 0,
                                            __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE)) {
                s->name = name ? name : "?";
                __atomic_store_n(&s->count, 1u, __ATOMIC_RELAXED);
                __atomic_store_n(&s->addr, addr, __ATOMIC_RELEASE);
                return;
            }
            if (expected == addr) {
                __atomic_add_fetch(&s->count, 1, __ATOMIC_RELAXED);
                return;
            }
            /* Lost the claim to a different key; keep probing. */
        }
    }
    __atomic_add_fetch(&rt_inv_overflow, 1, __ATOMIC_RELAXED);
}

static int rt_inventory_cmp(const void *a, const void *b)
{
    const RtInvSlot *const *pa = (const RtInvSlot *const *)a;
    const RtInvSlot *const *pb = (const RtInvSlot *const *)b;
    uint32_t x = (*pa)->addr, y = (*pb)->addr;
    return (x > y) - (x < y);
}

static void rt_inventory_flush(void)
{
    RtInvSlot *items[RT_INV_CAP];
    size_t n = 0;
    uint64_t total = 0;
    for (uint32_t i = 0; i < RT_INV_CAP; i++) {
        uint32_t k = __atomic_load_n(&rt_inv_slots[i].addr, __ATOMIC_ACQUIRE);
        if (k != 0u && k != RT_INV_RESERVED) {
            items[n++] = &rt_inv_slots[i];
            total += __atomic_load_n(&rt_inv_slots[i].count, __ATOMIC_ACQUIRE);
        }
    }
    if (n == 0)
        return;
    qsort(items, n, sizeof(items[0]), rt_inventory_cmp);
    const char *path = g_rt_config.inventory_file[0] ? g_rt_config.inventory_file
                                                    : "native_inventory.log";
    FILE *f = fopen(path, "w");
    if (!f)
        return;
    fprintf(f, "# Project IGI distinct native execution inventory\n");
    fprintf(f, "# distinct=%zu total_entries=%llu overflow=%llu\n", n,
            (unsigned long long)total, (unsigned long long)rt_inv_overflow);
    fprintf(f, "# address count function\n");
    for (size_t j = 0; j < n; j++) {
        fprintf(f, "0x%08X %llu %s\n", items[j]->addr,
                (unsigned long long)items[j]->count,
                items[j]->name ? items[j]->name : "?");
    }
    fclose(f);
}

static void rt_inventory_atexit(void)
{
    rt_inventory_flush();
}

/* Called at entry of every active recovered C11 function (generated by
 * tools/gen_src_bridge.py).  The detailed-log path has no shared mutable
 * state and allocates no memory; metadata comes from the generated constants.
 * Argument values are passed as uint64_t varargs from the method signature. */
void rt_native_method_enter(uint32_t addr, const char *name, unsigned arg_count, ...)
{
    /* Complete distinct-native coverage: independent of native_methods, the
       log_delay throttle, log level and the include/exclude filters.  The
       record path is allocation- and I/O-free; the file is flushed at exit. */
    if (g_rt_config.inventory && g_rt_config.log_enabled)
        rt_inventory_record(addr, name);

    if (!rt_config_native_methods_enabled())
        return;
    if (!rt_config_filter_match(addr, name))
        return;
    if (arg_count == 0u) {
        rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "C11: %s @ %08X", name ? name : "?", addr);
        return;
    }
    char args[256];
    size_t used = 0;
    args[0] = '\0';
    va_list ap;
    va_start(ap, arg_count);
    for (unsigned index = 0; index < arg_count && index < 16u; index++) {
        uint64_t value = va_arg(ap, uint64_t);
        int written = snprintf(args + used, sizeof(args) - used, "%s%08llX",
                               index ? ", " : "", (unsigned long long)value);
        if (written > 0) {
            if ((size_t)written >= sizeof(args) - used) {
                used = sizeof(args) - 1u;
                break;
            }
            used += (size_t)written;
        }
    }
    va_end(ap);
    rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO, "C11: %s @ %08X args=[%s]",
               name ? name : "?", addr, args);
}

void rt_guest_call_event(uint32_t addr, const char *name)
{
    if (!rt_config_guest_calls_enabled() || !rt_config_filter_match(addr, name))
        return;
    uint64_t n = event_count(addr ^ 0x80000000u);
    if (!event_should_log(n))
        return;
    if (name && *name)
        rt_log_cat(RT_CAT_GUEST, RT_LOG_INFO, "guest x86 call #%llu: %s @ %08X",
                   (unsigned long long)n, name, addr);
    else
        rt_log_cat(RT_CAT_GUEST, RT_LOG_INFO, "guest x86 call #%llu: %08X",
                   (unsigned long long)n, addr);
}

void rt_dispatch_event(uint32_t addr, const char *name, int native, const char *reason)
{
    if (!rt_config_dispatch_log_enabled() || !rt_config_filter_match(addr, name))
        return;
    uint64_t n = event_count(addr ^ 0x40000000u);
    if (!event_should_log(n))
        return;
    if (native) {
        rt_log_cat(RT_CAT_DISPATCH, RT_LOG_INFO, "dispatch #%llu: %s @ %08X -> native C11",
                   (unsigned long long)n, name ? name : "?", addr);
    } else {
        rt_log_cat(RT_CAT_DISPATCH, RT_LOG_INFO, "dispatch #%llu: %s @ %08X -> guest x86 (%s)",
                   (unsigned long long)n, name ? name : "?", addr, reason ? reason : "fallback");
    }
}


void rt_fatal(Ctx *c, const char *fmt, ...)
{
    char msg[1024];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(msg, sizeof(msg), fmt, ap);
    va_end(ap);
    difftest_on_fatal(msg);
    rt_log_force(RT_CAT_CORE, RT_LOG_ERROR, "FATAL: %s", msg);
    if (c) {
        rt_log_force(RT_CAT_CORE, RT_LOG_ERROR,
                     "  eax=%08X ecx=%08X edx=%08X ebx=%08X", c->r[0], c->r[1], c->r[2], c->r[3]);
        rt_log_force(RT_CAT_CORE, RT_LOG_ERROR,
                     "  esp=%08X ebp=%08X esi=%08X edi=%08X", c->r[4], c->r[5], c->r[6], c->r[7]);
        rt_log_force(RT_CAT_CORE, RT_LOG_ERROR, "  stack:");
        for (uint32_t i = 0; i < 16u; i++) {
            uint32_t a = c->r[4] + i * 4u;
            if (a < GUEST_STACK_BASE || a >= GUEST_STACK_BASE + GUEST_STACK_SIZE)
                break;
            rt_log_force(RT_CAT_CORE, RT_LOG_ERROR, "    [esp+%02X] %08X", i * 4u, RD32(a));
        }
    }
    platform_shutdown();
    exit(1);
}

void rt_missing_import(Ctx *c, const char *name)
{
    rt_fatal(c, "import not implemented: %s (called from %08X)", name, RD32(c->r[4]));
}

/* ---- thunks ------------------------------------------------------------- */

static GuestFn thunk_fns[THUNK_MAX];
static const char *thunk_names[THUNK_MAX];
static uint32_t thunk_count;

/* Call thunk `i` with eax, ecx and esp already stored in the context (what
 * rt_dispatch does for a thunk address, without the range check and lookup). */
static uint64_t thunk_run(Ctx *c, uint32_t i)
{
    const uint32_t target = THUNK_BASE + i * THUNK_STRIDE;
#ifdef IGI_PROFILE
    uint32_t prof_prev = rt_prof_cur;
    rt_prof_cur = target;
#endif
    g_current_thunk = target;
    thunk_fns[i](c);
#ifdef IGI_PROFILE
    rt_prof_cur = prof_prev;
#endif
    return ((uint64_t)c->r[4] << 32) | c->r[0];
}

/* Dispatch entries for the first THUNK_FAST_MAX thunks, cached by indirect call
 * sites like the entries of generated functions: `fast` is a per-thunk entry with
 * the GuestFastFn convention (the thunk index is a constant in it). */
#define THUNK_FAST_MAX 1024u
#define TF1(n)                                                                  \
    static uint64_t thunk_fast_##n(Ctx *c, uint32_t esp, uint32_t ecx, uint32_t eax) \
    {                                                                           \
        c->r[0] = eax;                                                          \
        c->r[1] = ecx;                                                          \
        c->r[4] = esp;                                                          \
        return thunk_run(c, 0##n);                                              \
    }
#define TF8(n) TF1(n##0) TF1(n##1) TF1(n##2) TF1(n##3) TF1(n##4) TF1(n##5) TF1(n##6) TF1(n##7)
#define TF64(n) TF8(n##0) TF8(n##1) TF8(n##2) TF8(n##3) TF8(n##4) TF8(n##5) TF8(n##6) TF8(n##7)
#define TF512(n) TF64(n##0) TF64(n##1) TF64(n##2) TF64(n##3) TF64(n##4) TF64(n##5) TF64(n##6) TF64(n##7)
TF512(0)
TF512(1)
#define TP1(n) thunk_fast_##n,
#define TP8(n) TP1(n##0) TP1(n##1) TP1(n##2) TP1(n##3) TP1(n##4) TP1(n##5) TP1(n##6) TP1(n##7)
#define TP64(n) TP8(n##0) TP8(n##1) TP8(n##2) TP8(n##3) TP8(n##4) TP8(n##5) TP8(n##6) TP8(n##7)
#define TP512(n) TP64(n##0) TP64(n##1) TP64(n##2) TP64(n##3) TP64(n##4) TP64(n##5) TP64(n##6) TP64(n##7)
static const GuestFastFn thunk_fast[THUNK_FAST_MAX] = {TP512(0) TP512(1)};
static GuestFunc thunk_entries[THUNK_FAST_MAX];

static uint32_t thunk_add(GuestFn fn, const char *name)
{
    if (thunk_count == THUNK_MAX)
        rt_fatal(NULL, "too many host thunks");
    uint32_t i = thunk_count;
    uint32_t addr = THUNK_BASE + i * THUNK_STRIDE;
    thunk_fns[i] = fn;
    thunk_names[i] = name;
    if (i < THUNK_FAST_MAX) {
        thunk_entries[i].fn = fn;
        thunk_entries[i].fast = thunk_fast[i];
        thunk_entries[i].addr = addr;
    }
    thunk_count = i + 1u;
    return addr;
}

uint32_t thunk_register(GuestFn fn, const char *name)
{
    for (uint32_t i = 0; i < thunk_count; i++)
        if (thunk_fns[i] == fn)
            return THUNK_BASE + i * THUNK_STRIDE;
    return thunk_add(fn, name);
}

uint32_t thunk_register_unique(GuestFn fn, const char *name)
{
    return thunk_add(fn, name);
}

void thunk_set_fast(GuestFn fn, GuestFastFn fast)
{
#ifndef IGI_PROFILE
    for (uint32_t i = 0; i < thunk_count && i < THUNK_FAST_MAX; i++)
        if (thunk_fns[i] == fn)
            thunk_entries[i].fast = fast;
#else
    (void)fn;
    (void)fast;
#endif
}

GuestFn thunk_lookup(uint32_t addr)
{
    uint32_t i = (addr - THUNK_BASE) / THUNK_STRIDE;
    return i < thunk_count ? thunk_fns[i] : NULL;
}

const GuestFunc *thunk_entry(uint32_t addr)
{
    uint32_t i = (addr - THUNK_BASE) / THUNK_STRIDE;
    return i < thunk_count && i < THUNK_FAST_MAX ? &thunk_entries[i] : NULL;
}

const char *thunk_name(uint32_t addr)
{
    uint32_t i = (addr - THUNK_BASE) / THUNK_STRIDE;
    return i < thunk_count ? thunk_names[i] : "?";
}

/* ---- guest calls -------------------------------------------------------- */

/* Shared by guest_call and the native-only variant. native_only refuses to
 * dispatch unless the target is a registered C11 native and strict native
 * policy is on; the generated entry then fails closed if the native declines,
 * so the recompiled guest body can never run through it. */
static uint32_t guest_call_impl(Ctx *c, uint32_t fn, int nargs, const uint32_t *args, int native_only)
{
    uint32_t saved[8];
    memcpy(saved, c->r, sizeof(saved));
    uint32_t esp = c->r[4];
    for (int i = nargs - 1; i >= 0; i--) {
        esp -= 4u;
        WR32(esp, args[i]);
    }
    esp -= 4u;
    WR32(esp, GUEST_RETURN_MAGIC);
    c->r[4] = esp;
    if (native_only) {
        if (!rt_native_strict())
            rt_fatal(c, "native-only call to %08X outside strict native mode", fn);
        if (!src_is_active_addr(fn))
            rt_native_fail(c, fn, GUEST_RETURN_MAGIC, NULL,
                           "no registered native C11 implementation");
    }
    if (__builtin_expect(g_difftest_fakes_active != 0 && g_native_hook != 0, 0)) {
        uint64_t hr_ = 0;
        if (g_native_hook(fn, c, esp, c->r[1], c->r[0], &hr_) > 0) {
            uint32_t ret = (uint32_t)hr_;
            memcpy(c->r, saved, sizeof(saved));
            return ret;
        }
    }
    rt_dispatch(c, fn);
    uint32_t ret = c->r[0];
    memcpy(c->r, saved, sizeof(saved));
    return ret;
}

uint32_t guest_call(Ctx *c, uint32_t fn, int nargs, const uint32_t *args)
{
    return guest_call_impl(c, fn, nargs, args, 0);
}

/* ---- calls through a guest address from a recovered body ------------------
 *
 * The convention question is settled by construction rather than per call site:
 * guest_call_impl saves the whole register file, pushes the arguments and the
 * return magic, dispatches, and restores the saved registers afterwards, so a
 * callee that pops 4*nargs bytes (stdcall, `ret imm16`) and one that pops nothing
 * (cdecl) leave the caller's stack in the same state. Doing it the other way --
 * pushing the arguments and trusting the callee to pop exactly them -- is the
 * bug that made the differential oracle corrupt ESP for every stubbed import
 * with arguments (tests/unicorn_oracle.py, fixed at 758dc2073).
 */
static uint32_t g_igi_call_kind = IGI_CALL_REFUSED;

uint32_t igi_call_guest_last_kind(void)
{
    return g_igi_call_kind;
}

uint32_t igi_guest_function(const char *function_name)
{
    uint32_t address = src_symbol_address(function_name);
    if (address == 0u) {
        rt_log_force(RT_CAT_CORE, RT_LOG_ERROR,
                     "igi_guest_function: no recovered symbol named %s; returning 0",
                     function_name ? function_name : "(null)");
    }
    return address;
}

uint32_t igi_call_guest(uint32_t guest_address, uint32_t argument_count,
                        const uint32_t *argument_words)
{
    Ctx *c = rt_current_ctx();
    uint32_t caller = c ? RD32(c->r[4]) : 0u;

    g_igi_call_kind = igi_call_kind(guest_address,
                                    src_is_active_addr(guest_address) ? 1 : 0);
    if (g_igi_call_kind == IGI_CALL_REFUSED) {
        rt_log_force(RT_CAT_CORE, RT_LOG_ERROR,
                     "igi_call_guest: no callee at %08X (caller %08X); returning 0",
                     guest_address, caller);
        return 0u;
    }
    if (g_igi_call_kind == IGI_CALL_GUEST && rt_native_strict()) {
        /* No native implements it and this is a strict-native run: letting the
         * interpreter run it would be the substitution section 13 forbids. */
        rt_native_fail(c, guest_address, caller, NULL,
                       "igi_call_guest resolved to GUEST and strict native mode "
                       "refuses guest game code");
    }
    if (g_igi_call_kind == IGI_CALL_NATIVE) {
        if (rt_config_native_calls_enabled() && rt_config_filter_match(guest_address, NULL))
            rt_log_cat(RT_CAT_NATIVE, RT_LOG_INFO,
                       "igi_call_guest: %08X -> NATIVE (caller %08X)", guest_address, caller);
    } else if (rt_config_guest_calls_enabled() && rt_config_filter_match(guest_address, NULL)) {
        rt_log_cat(RT_CAT_GUEST, RT_LOG_INFO,
                   "igi_call_guest: %08X -> GUEST (caller %08X)", guest_address, caller);
    }
    return guest_call(c, guest_address, (int)argument_count, argument_words);
}

/* guest_call for decompiled C callers: arguments that are host pointers (stack
 * locals, malloc) cannot be truncated to 32 bits, so mirror the host region
 * into guest stack space for the call and copy it back afterwards. */
static uint32_t guest_call_host_impl(Ctx *c, uint32_t fn, int nargs, const uintptr_t *hargs, int native_only)
{
    uint32_t args[16];
    uintptr_t lo = (uintptr_t)-1, hi = 0, gbase = (uintptr_t)g_mem;
    if (nargs > 16)
        nargs = 16;
    for (int i = 0; i < nargs; i++) {
        uintptr_t v = hargs[i];
        if (v >= 0x100000000ull && !(v >= gbase && v < gbase + 0x100000000ull)) {
            if (v < lo) lo = v;
            if (v > hi) hi = v;
        }
    }
    uint32_t saved_esp = c->r[4], mirror = 0, size = 0;
    if (hi) {
        size = (uint32_t)(hi - lo) + 512u;
        if (size > 0x10000u) size = 0x10000u;
        mirror = (saved_esp - size - 16u) & ~15u;
        memcpy(g_mem + mirror, (void *)lo, size);
        c->r[4] = mirror;
    }
    for (int i = 0; i < nargs; i++) {
        uintptr_t v = hargs[i];
        if (hi && v >= lo && v <= hi)
            args[i] = mirror + (uint32_t)(v - lo);
        else
            args[i] = (uint32_t)v;
    }
    uint32_t rv = guest_call_impl(c, fn, nargs, args, native_only);
    if (hi) {
        memcpy((void *)lo, g_mem + mirror, size);
        c->r[4] = saved_esp;
    }
    return rv;
}

uint32_t guest_call_host(Ctx *c, uint32_t fn, int nargs, const uintptr_t *hargs)
{
    return guest_call_host_impl(c, fn, nargs, hargs, 0);
}

/* Native-only entry for bootstrap code (runtime/src/crt_startup.c): the target
 * must be a registered C11 native and strict native policy must be on. It never
 * dispatches into generated guest code. */
uint32_t guest_call_host_native(Ctx *c, uint32_t fn, int nargs, const uintptr_t *hargs)
{
    return guest_call_host_impl(c, fn, nargs, hargs, 1);
}

/* ---- PE loader ---------------------------------------------------------- */

static uint8_t *read_file(const char *path, size_t *size)
{
    FILE *f = fopen(path, "rb");
    if (!f)
        return NULL;
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    uint8_t *buf = malloc((size_t)n);
    if (buf && fread(buf, 1, (size_t)n, f) != (size_t)n) {
        free(buf);
        buf = NULL;
    }
    fclose(f);
    *size = (size_t)n;
    return buf;
}

static uint32_t rd32(const uint8_t *p) { uint32_t v; memcpy(&v, p, 4); return v; }
static uint16_t rd16(const uint8_t *p) { uint16_t v; memcpy(&v, p, 2); return v; }

static uint32_t load_exe(const char *path)
{
    size_t size;
    uint8_t *d = read_file(path, &size);
    if (!d)
        rt_fatal(NULL, "cannot read %s", path);
    uint32_t pe = rd32(d + 0x3C);
    if (memcmp(d + pe, "PE\0\0", 4) != 0)
        rt_fatal(NULL, "%s is not a PE file", path);
    uint32_t coff = pe + 4u;
    uint16_t nsec = rd16(d + coff + 2u);
    uint16_t opt_size = rd16(d + coff + 16u);
    uint32_t opt = coff + 20u;
    uint32_t entry = rd32(d + opt + 16u);
    uint32_t base = rd32(d + opt + 28u);
    uint32_t hdr_size = rd32(d + opt + 60u);
    if (base != GUEST_IMAGE_BASE)
        rt_fatal(NULL, "unexpected image base %08X", base);
    memcpy(g_mem + base, d, hdr_size);
    uint32_t sh = opt + opt_size;
    for (uint16_t i = 0; i < nsec; i++, sh += 40u) {
        uint32_t vsize = rd32(d + sh + 8u);
        uint32_t va = rd32(d + sh + 12u);
        uint32_t raw_size = rd32(d + sh + 16u);
        uint32_t raw_off = rd32(d + sh + 20u);
        uint32_t n = raw_size < vsize || !vsize ? raw_size : vsize;
        memset(g_mem + base + va, 0, vsize > raw_size ? vsize : raw_size);
        memcpy(g_mem + base + va, d + raw_off, n);
    }
    free(d);

    /* Point every IAT slot at the host implementation's thunk. */
    for (uint32_t i = 0; i < g_guest_import_count; i++) {
        const GuestImport *imp = &g_guest_imports[i];
        WR32(imp->slot, thunk_register(imp->fn, imp->name));
    }
    return base + entry;
}

/* Thread information block: SEH chain head, stack bounds, self pointer. */
static void setup_tib(Ctx *c)
{
    uint32_t tib = scratch_alloc(0x1000, 16);
    WR32(tib + 0x00u, 0xFFFFFFFFu);
    WR32(tib + 0x04u, GUEST_STACK_BASE + GUEST_STACK_SIZE);
    WR32(tib + 0x08u, GUEST_STACK_BASE);
    WR32(tib + 0x18u, tib);
    c->fs_base = tib;
}

extern void win32_init(int argc, char **argv);

/* Hand-decompiled game functions (runtime/src/native_*.c) are on unless
 * IGI_NATIVE=0; -FN turns off only the function at guest address FN (hex). */
static void native_setting(void)
{
    const char *v = getenv("IGI_NATIVE");
    RtExecMode mode = rt_config_exec_mode();
    if (mode == RT_EXEC_ORIGINAL) {
        g_igi_native = 0;
        rt_log("native game functions: off (execution mode: original)");
        return;
    }
    if (mode == RT_EXEC_NATIVE) {
        /* Strict native mode: guest game code is never allowed. IGI_NATIVE=0 is
         * ignored; -FN forces a registered hook decline, which fails loudly. */
        g_igi_native = 1;
        if (v && v[0] == '-')
            g_native_decline = (uint32_t)strtoul(v + 1, NULL, 16);
        rt_log("native game functions: on (execution mode: native)");
        rt_log("native execution policy: strict (guest game code forbidden)");
        return;
    }
    if (v && v[0] == '-') {
        /* -FN (hex guest address): only that one runs the recompiled code (A/B timing). */
        g_native_decline = (uint32_t)strtoul(v + 1, NULL, 16);
        rt_log("native game functions: on, except %08X", g_native_decline);
        return;
    }
    if (v) {
        g_igi_native = v[0] != '0';
    } else {
        g_igi_native = 1;
    }
    rt_log("native game functions: %s (execution mode: %s)", g_igi_native ? "on" : "off (recompiled code)",
           rt_config_exec_mode_name());
}

/* Terrain renderer version: IGI_TERRAIN_EXACT=0|1 (desktop) or terrain_exact=0|1
 * see runtime/src/native_terrain.c. */
static void terrain_setting(void)
{
    const char *v = getenv("IGI_TERRAIN_EXACT");
    if (v && *v)
        g_terrain_exact = v[0] != '0';
    rt_log("terrain renderer: %s", g_terrain_exact ? "bit-exact (double precision)" : "fast (single precision)");
}

int main(int argc, char **argv)
{
    /* Game folder: first positional argument, else $IGI_PATH, else legacy
     * $IGI_DIR, else ".".  Optional --trace-native[=FILTER] enables per-call
     * tracing; --trace-filter=FILTER is an alias that also enables tracing. */
    const char *dir = getenv("IGI_PATH");
    if (!dir || !*dir)
        dir = getenv("IGI_DIR");
    int trace_native = 0;
    const char *trace_filter = NULL;
    const char *config_path = NULL;
    int have_dir_arg = 0;
    for (int i = 1; i < argc; i++) {
        const char *a = argv[i];
        if (strcmp(a, "--version") == 0) {
            printf("igi1 %s\n", IGI_PORT_VERSION);
            return 0;
        }
        if (strcmp(a, "--trace-native") == 0) {
            trace_native = 1;
            continue;
        }
        if (strncmp(a, "--trace-native=", 15) == 0) {
            trace_native = 1;
            trace_filter = a + 15;
            continue;
        }
        if (strncmp(a, "--trace-filter=", 15) == 0) {
            trace_native = 1;
            trace_filter = a + 15;
            continue;
        }
        if (strncmp(a, "--config=", 9) == 0) {
            config_path = a + 9;
            continue;
        }
        if (!have_dir_arg) {
            dir = a;
            have_dir_arg = 1;
        } else {
            size_t used = strlen(g_guest_cmdline_args);
            snprintf(g_guest_cmdline_args + used, sizeof(g_guest_cmdline_args) - used,
                     "%s%s", used ? " " : "", a);
        }
    }
    if (!dir)
        dir = ".";
    snprintf(g_game_dir, sizeof(g_game_dir), "%s", dir);
    if (rt_config_load(g_game_dir, config_path) != 0) {
        fprintf(stderr, "[config] ERROR: %s\n", g_rt_config.error[0] ? g_rt_config.error : "invalid configuration");
        return 2;
    }
    if (g_rt_config.log_enabled) {
        log_file = fopen("igi.log", "w");
        if (log_file)
            setvbuf(log_file, NULL, _IONBF, 0);
    }
    atexit(rt_inventory_atexit);
    rt_log("config: %s | execution.mode=%s | logging=%s level=%s native_calls=%d guest_calls=%d dispatch=%d "
           "render=%d resources=%d memory=%d audio=%d filter='%s' "
           "player=%d movement=%d physics=%d collision=%d animation=%d sample_hz=%g log_delay=%g native_methods=%d "
           "exclude='%s' inventory=%d inventory_file='%s'",
           g_rt_config.path[0] ? g_rt_config.path : "(defaults)", rt_config_exec_mode_name(),
           g_rt_config.log_enabled ? "on" : "off", rt_log_sev_name(g_rt_config.log_level),
           g_rt_config.native_calls, g_rt_config.guest_calls, g_rt_config.dispatch_log,
           g_rt_config.cat_enabled[RT_CAT_RENDER], g_rt_config.cat_enabled[RT_CAT_RESOURCE],
           g_rt_config.cat_enabled[RT_CAT_MEMORY], g_rt_config.cat_enabled[RT_CAT_AUDIO], g_rt_config.filter,
           g_rt_config.cat_enabled[RT_CAT_PLAYER], g_rt_config.cat_enabled[RT_CAT_MOVEMENT],
           g_rt_config.cat_enabled[RT_CAT_PHYSICS], g_rt_config.cat_enabled[RT_CAT_COLLISION],
           g_rt_config.cat_enabled[RT_CAT_ANIMATION], g_rt_config.sample_hz, g_rt_config.log_delay,
           g_rt_config.native_methods, g_rt_config.exclude_filter, g_rt_config.inventory,
           g_rt_config.inventory_file);

    mem_init();
    rt_log("guest memory base: %p (4 GiB aligned, %u MiB usable)",
           (void *)g_mem, g_guest_mem_size / (1024u * 1024u));
    native_setting();
    src_native_init();
    src_native_set_trace(trace_native, trace_filter);
    terrain_setting();
    capture_init();
    const char *difftest_mode = getenv("IGI_DIFFTEST");
    if (difftest_mode && *difftest_mode) {
#if defined(_WIN32)
        _putenv("IGI_HEADLESS=1");
#else
        setenv("IGI_HEADLESS", "1", 1);
#endif
    }

    char exe[1100];
    const char *env_exe = getenv("IGI_EXE");
    if (env_exe && *env_exe) {
        snprintf(exe, sizeof(exe), "%s", env_exe);
    } else {
        snprintf(exe, sizeof(exe), "%s/IGI.exe", g_game_dir);
        FILE *probe = fopen(exe, "rb");
        if (probe) {
            fclose(probe);
        } else {
            snprintf(exe, sizeof(exe), "%s/IGI.EXE", g_game_dir);
        }
    }
    uint32_t entry = load_exe(exe);
    tick_rate_init();
    rt_log("loaded %s, entry %08X, %u functions, %u imports", exe, entry, g_guest_func_count, g_guest_import_count);

#ifdef IGI_PROFILE
    rt_prof_start();
#endif
    Ctx *c = &g_ctx;
    rt_fninit(c);
    setup_tib(c);
    c->r[4] = GUEST_STACK_BASE + GUEST_STACK_SIZE - 64u;
    win32_init(argc, argv);

    if (difftest_mode && *difftest_mode)
        return difftest_main(c);

#if defined(__APPLE__) || defined(__linux__)
    signal(SIGSEGV, crash_handler);
    signal(SIGBUS, crash_handler);
    signal(SIGABRT, crash_handler);
    signal(SIGILL, crash_handler);
#endif
    c->r[4] -= 4u;
    WR32(c->r[4], GUEST_RETURN_MAGIC);
    rt_dispatch(c, entry);
    rt_log("guest entry point returned, eax=%08X", c->r[0]);
    return (int)c->r[0];
}
