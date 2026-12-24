/* Host-side runtime: guest memory layout, heap, thunks, guest calls, logging. */
#ifndef IGI_RUNTIME_H
#define IGI_RUNTIME_H

#include "recomp.h"
#include "config.h"

#include <stdarg.h>
#include <stddef.h>

/* Guest address space layout. */
#define GUEST_NULL_GUARD   0x00010000u   /* [0, guard) is never mapped */
#define GUEST_SCRATCH_BASE 0x00010000u   /* host-owned static structures (TIB, strings) */
#define GUEST_SCRATCH_END  0x003FF000u
#define GUEST_TICK_CONSTS  0x003FF000u   /* update-rate constant slots (tools/recomp/tick_rate.py) */
#define GUEST_IMAGE_BASE   0x00400000u
#define GUEST_STACK_BASE   0x01000000u
#define GUEST_STACK_SIZE   0x00800000u
#define GUEST_HEAP_BASE    0x02000000u

/* Host thunks: fake guest code addresses that dispatch to host functions. */
#define THUNK_BASE   0xFE000000u
#define THUNK_STRIDE 4u
#define THUNK_MAX    8192u

/* Return address pushed when the host calls into guest code. */
#define GUEST_RETURN_MAGIC 0xFDFDFD00u

extern uint32_t g_guest_mem_size;

void mem_init(void);
uint32_t mem_heap_limit(void);
uint32_t heap_high_water_mark(void);

/* Host-side allocator state (heap free lists, scratch pointer) for differential
 * checks that run a guest function twice from the same guest memory image. */
#define MEM_STATE_SIZE (16u + 64u * 4u)
void mem_state_save(void *buf);
void mem_state_restore(const void *buf);

/* Scratch allocator for host-owned guest structures that live forever. */
uint32_t scratch_alloc(uint32_t size, uint32_t align);
uint32_t scratch_top_address(void);
uint32_t scratch_strdup(const char *s);

/* Reserve/release a guest stack frame below the active function's entry esp.
 * Recovered C functions call this instead of using host local arrays when the
 * retail code keeps a temporary buffer on the guest stack. */
uint32_t src_guest_stack_alloc(uint32_t size);
void src_guest_stack_free(uint32_t size);

/* General guest heap (backs HeapAlloc / VirtualAlloc / COM objects). */
uint32_t heap_alloc(uint32_t size);
uint32_t heap_realloc(uint32_t ptr, uint32_t size);
void heap_free(uint32_t ptr);
uint32_t heap_size(uint32_t ptr);

uint32_t thunk_register(GuestFn fn, const char *name);
uint32_t thunk_register_unique(GuestFn fn, const char *name);
/* Gives every thunk of fn its own entry for cached call sites (GuestFastFn
 * convention: arguments read from the guest stack at esp, the result in the
 * return value; it leaves eax, ecx and esp in the context as the thunk would).
 * Not in profiling builds, which bill thunks in the generic entry. */
void thunk_set_fast(GuestFn fn, GuestFastFn fast);
extern uint32_t g_current_thunk;   /* address of the thunk being executed */
GuestFn thunk_lookup(uint32_t addr);
/* Dispatch entry of a thunk (`fast` with the GuestFastFn convention) for the
 * indirect call caches, or NULL when it has none. */
const GuestFunc *thunk_entry(uint32_t addr);
const char *thunk_name(uint32_t addr);

/* Call guest code from the host (stdcall or cdecl; stack is restored either way). */
uint32_t guest_call(Ctx *c, uint32_t fn, int nargs, const uint32_t *args);
uint32_t guest_call_host(Ctx *c, uint32_t fn, int nargs, const uintptr_t *hargs);
/* Native-only variant for bootstrap code: requires strict native policy and a
 * registered C11 native for fn; never dispatches to generated guest code. */
uint32_t guest_call_host_native(Ctx *c, uint32_t fn, int nargs, const uintptr_t *hargs);
Ctx *rt_current_ctx(void);
void src_native_init(void);

/* Metadata for each active src/ C11 function, used by differential testing. */
typedef struct SrcFuncMeta {
    uint32_t addr;
    const char *module;
    const char *name;
    uint32_t ret_mask;      /* 0 = void, 0xFF, 0xFFFF, 0xFFFFFFFF */
    uint8_t nargs;
    uint8_t arg_is_ptr;     /* bit i: parameter i is a pointer */
} SrcFuncMeta;

extern const SrcFuncMeta g_src_active_meta[];
extern const uint32_t g_src_active_meta_count;
extern int g_igi_src_native;
uint32_t src_ret_mask_for(uint32_t addr);

/* Per-function runtime instrumentation generated in src_dispatch.c.
 * Counters are allocated in the generated dispatch unit and are atomically
 * updated only when IGI_NATIVE_STATS or IGI_RUNTIME_REPORT enables them. */
int src_stats_enabled(void);
void src_stats_record_mismatch(uint32_t addr);
void src_stats_record_failure(uint32_t addr);
void src_stats_write_report(const char *path);

/* Optional per-invocation native tracing (enabled with --trace-native).
 * filter is NULL/empty for all functions, or comma-separated exact function
 * names (case-insensitive) and/or hex guest addresses. */
void src_native_set_trace(int enabled, const char *filter);

int difftest_main(Ctx *c);
void difftest_on_fatal(const char *msg);
extern int g_difftest_fakes_active;

/* Host pointer for a guest address. */
static inline void *gptr(uint32_t a) { return a ? (void *)(g_mem + a) : NULL; }
static inline char *gstr(uint32_t a) { return a ? (char *)(g_mem + a) : NULL; }
/* Guest buffer the host writes into (never NULL, unlike gstr). */
static inline char *gbuf(uint32_t a) { return (char *)(g_mem + a); }

/* Stack arguments of a stdcall import: ARG(0) is the first parameter. */
#define ARG(n) RD32(c->r[4] + 4u + 4u * (uint32_t)(n))

static inline void stdcall_ret(Ctx *c, uint32_t value, int nargs)
{
    c->r[0] = value;
    c->r[4] += 4u + 4u * (uint32_t)nargs;
}

/* Guest state capture for offline tests (IGI_TERRAIN_DUMP, runtime/src/capture.c). */
void capture_init(void);

void rt_log(const char *fmt, ...) __attribute__((format(printf, 1, 2)));
void rt_fatal(Ctx *c, const char *fmt, ...) __attribute__((format(printf, 2, 3), noreturn));
void rt_missing_import(Ctx *c, const char *name);

/* Look up active recovered C11 metadata by guest address (NULL if unregistered). */
const SrcFuncMeta *src_active_lookup(uint32_t addr);
int src_is_active_addr(uint32_t addr);
/* Retail address of a recovered symbol name, from symbols/symbols.tsv (0 if unknown). */
uint32_t src_symbol_address(const char *function_name);

/* Game data directory (contains IGI.exe and the game folders). */
extern char g_game_dir[1024];
/* Extra positional arguments forwarded to the guest command line (e.g. Level5). */
extern char g_guest_cmdline_args[512];

#endif
