/*
 * Runtime configuration loaded from an INI file (igi.ini) and environment.
 *
 * The file is optional; defaults keep the runtime usable without one.  A
 * configuration error (unknown execution mode, malformed value, unreadable
 * explicit IGI_CONFIG) is reported at startup and stops the process.
 */
#ifndef IGI_CONFIG_H
#define IGI_CONFIG_H

#include <stdint.h>

/* ---- logging ------------------------------------------------------------ */

typedef enum {
    RT_LOG_ERROR = 0,
    RT_LOG_WARN = 1,
    RT_LOG_INFO = 2,
    RT_LOG_DEBUG = 3,
    RT_LOG_TRACE = 4
} RtLogSev;

typedef enum {
    RT_CAT_CORE = 0,
    RT_CAT_NATIVE,
    RT_CAT_GUEST,
    RT_CAT_DISPATCH,
    RT_CAT_RENDER,
    RT_CAT_RESOURCE,
    RT_CAT_MEMORY,
    RT_CAT_AUDIO,
    RT_CAT_PLAYER,
    RT_CAT_MOVEMENT,
    RT_CAT_PHYSICS,
    RT_CAT_COLLISION,
    RT_CAT_ANIMATION,
    RT_CAT_COUNT
} RtLogCat;

/* ---- execution modes ---------------------------------------------------- */

typedef enum {
    RT_EXEC_ORIGINAL = 0,   /* original guest x86 only */
    RT_EXEC_HYBRID = 1,     /* registered native C11 + guest x86 fallback */
    RT_EXEC_NATIVE = 2      /* registered native C11 only; no guest game code */
} RtExecMode;

typedef struct RuntimeConfig {
    RtExecMode exec_mode;
    int log_enabled;                    /* global logging master switch */
    RtLogSev log_level;                 /* minimum severity printed */
    int cat_enabled[RT_CAT_COUNT];      /* per-subsystem switches */
    int native_calls;                   /* native function call logging */
    int native_methods;                 /* per-entry native C11 method logging */
    int guest_calls;                    /* guest x86 function call logging */
    int dispatch_log;                   /* native/guest dispatch diagnostics */
    char filter[256];                   /* comma-separated function names / hex addresses */
    double sample_hz;                   /* player/physics position/velocity sample rate (Hz); sample_delay sets it */
    double log_delay;                   /* minimum seconds between log lines (0 = no throttle) */
    char path[1024];                    /* INI file actually loaded, or "" */
    char error[512];                    /* load error message, empty on success */

    /* Distinct-native execution inventory.  inventory records every entered
       C11 native once with a count to inventory_file at exit, independent of
       the detailed-log throttle/filters.  exclude_filter is a comma-separated
       blacklist applied to live detailed logs; filter remains the include list. */
    int inventory;                      /* write distinct entered natives to a file */
    char inventory_file[1024];          /* inventory output path ("" = native_inventory.log) */
    char exclude_filter[256];           /* comma-separated names / hex addresses to suppress */
} RuntimeConfig;

extern RuntimeConfig g_rt_config;

/* Load <game_dir>/igi.ini (or IGI_CONFIG, $IGI_PATH/igi.ini, igi.ini in CWD,
 * --config).  Returns 0 on success and -1 on a configuration error (message in
 * g_rt_config.error). */
int rt_config_load(const char *game_dir, const char *explicit_path);

static inline RtExecMode rt_config_exec_mode(void)
{
    return g_rt_config.exec_mode;
}

static inline const char *rt_config_exec_mode_name(void)
{
    switch (g_rt_config.exec_mode) {
    case RT_EXEC_ORIGINAL: return "original";
    case RT_EXEC_HYBRID: return "hybrid";
    case RT_EXEC_NATIVE: return "native";
    }
    return "hybrid";
}

static inline int rt_config_log_enabled(RtLogCat cat, RtLogSev sev)
{
    return g_rt_config.log_enabled && (int)sev <= (int)g_rt_config.log_level &&
           cat >= 0 && cat < RT_CAT_COUNT && g_rt_config.cat_enabled[cat];
}

static inline int rt_config_native_calls_enabled(void)
{
    return g_rt_config.log_enabled && (int)RT_LOG_INFO <= (int)g_rt_config.log_level &&
           g_rt_config.cat_enabled[RT_CAT_NATIVE] && g_rt_config.native_calls;
}

/* Per-entry recovered native C11 method logging (the [logging] native_methods
 * switch).  It is independent of the older aggregate native_calls milestone
 * logging and does not require any subsystem category switch. */
static inline int rt_config_native_methods_enabled(void)
{
    return g_rt_config.log_enabled && (int)RT_LOG_INFO <= (int)g_rt_config.log_level &&
           g_rt_config.native_methods;
}

static inline int rt_config_native_debug_enabled(void)
{
    return g_rt_config.log_enabled && (int)RT_LOG_DEBUG <= (int)g_rt_config.log_level &&
           g_rt_config.cat_enabled[RT_CAT_NATIVE] && g_rt_config.native_calls;
}

static inline int rt_config_guest_calls_enabled(void)
{
    return g_rt_config.log_enabled && (int)RT_LOG_INFO <= (int)g_rt_config.log_level &&
           g_rt_config.cat_enabled[RT_CAT_GUEST] && g_rt_config.guest_calls;
}

static inline int rt_config_dispatch_log_enabled(void)
{
    return g_rt_config.log_enabled && (int)RT_LOG_INFO <= (int)g_rt_config.log_level &&
           g_rt_config.cat_enabled[RT_CAT_DISPATCH] && g_rt_config.dispatch_log;
}

/* Does a function address/name pass the configured call filter?  An empty
 * filter matches everything. */
int rt_config_filter_match(uint32_t addr, const char *name);

void rt_log_cat(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
    __attribute__((format(printf, 3, 4)));
/* Same switches as rt_log_cat, but bypasses log_delay throttling.  Used for
 * low-volume events that must be auditable even while traces are enabled. */
void rt_log_cat_now(RtLogCat cat, RtLogSev sev, const char *fmt, ...)
    __attribute__((format(printf, 3, 4)));
void rt_native_call_event(uint32_t addr, const char *name, uint64_t index, int trampoline);
void rt_native_method_enter(uint32_t addr, const char *name, unsigned arg_count, ...);
void rt_guest_call_event(uint32_t addr, const char *name);
void rt_dispatch_event(uint32_t addr, const char *name, int native, const char *reason);

const char *rt_log_sev_name(RtLogSev sev);
const char *rt_log_cat_name(RtLogCat cat);

#endif
