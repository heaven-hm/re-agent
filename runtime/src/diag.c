/*
 * Diagnostic logging for player, movement, physics, collision and animation.
 *
 * Hooks run at function entry through rt_diag_entry(), called by the
 * recompiled/generated wrappers for the instrumented addresses (see
 * DIAG_HOOKS in tools/recomp/gen.py).  The hooks only read guest memory and
 * never change registers, stack or game state.
 *
 * Rules:
 *   - each category is gated by the normal logging switches (master switch,
 *     severity, category switch, level and filter) and bypasses the global
 *     log_delay throttle used for high-rate call traces, so harness evidence
 *     is not lost to unrelated C11 trace lines;
 *   - state / grounded / collision lines are emitted only on a value change;
 *   - position/velocity samples obey a configurable interval (sample_hz);
 *   - filter tokens may name a function/address or a diagnostic category.
 */
#include "diag.h"
#include "runtime.h"

#include <ctype.h>
#include <stdio.h>
#include <string.h>
#if !defined(_WIN32)
#include <time.h>
#endif

typedef struct {
    uint64_t key;
    uint64_t val;
    int used;
} DiagStateSlot;

typedef struct {
    uint64_t key;
    uint32_t last_ms;
    int used;
} DiagSampleSlot;

static DiagStateSlot g_diag_state[256];
static DiagSampleSlot g_diag_sample[64];
static int g_player_created;

static uint64_t diag_key(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    uint64_t h = 1469598103934665603ull;
    const uint32_t parts[4] = { a, b, c, d };
    for (int i = 0; i < 4; i++) {
        h ^= parts[i];
        h *= 1099511628211ull;
    }
    return h ? h : 1ull;
}

static uint32_t diag_now_ms(void)
{
#if defined(_WIN32)
    extern uint32_t win32_perf_counter_ms(void);
    return win32_perf_counter_ms();
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint32_t)((uint64_t)ts.tv_sec * 1000ull + (uint64_t)ts.tv_nsec / 1000000ull);
#endif
}

static int diag_mem_ok(uint32_t addr, uint32_t len)
{
    return addr >= GUEST_NULL_GUARD && addr <= g_guest_mem_size &&
           len <= g_guest_mem_size - addr;
}

static uint32_t diag_u8(uint32_t addr)
{
    return diag_mem_ok(addr, 1u) ? (uint32_t)g_mem[addr] : 0u;
}

static uint32_t diag_u32(uint32_t addr)
{
    return diag_mem_ok(addr, 4u) ? RD32(addr) : 0u;
}

static double diag_f32(uint32_t addr)
{
    if (!diag_mem_ok(addr, 4u))
        return 0.0;
    float v;
    memcpy(&v, g_mem + addr, 4u);
    return (double)v;
}

static double diag_f64(uint32_t addr)
{
    if (!diag_mem_ok(addr, 8u))
        return 0.0;
    double v;
    memcpy(&v, g_mem + addr, 8u);
    return v;
}

static int diag_token_ieq(const char *p, size_t len, const char *s)
{
    while (len && (*p == ' ' || *p == '\t')) { p++; len--; }
    while (len && (p[len - 1] == ' ' || p[len - 1] == '\t')) len--;
    if (!len || strlen(s) != len)
        return 0;
    for (size_t i = 0; i < len; i++) {
        if (tolower((unsigned char)p[i]) != tolower((unsigned char)s[i]))
            return 0;
    }
    return 1;
}

static int diag_filter_match(RtLogCat cat, uint32_t entry)
{
    if (!g_rt_config.filter[0])
        return 1;
    const char *cat_name = rt_log_cat_name(cat);
    const char *p = g_rt_config.filter;
    while (p && *p) {
        const char *comma = strchr(p, ',');
        size_t len = comma ? (size_t)(comma - p) : strlen(p);
        if (diag_token_ieq(p, len, cat_name))
            return 1;
        if (!comma)
            break;
        p = comma + 1;
    }
    return rt_config_filter_match(entry, rt_guest_symbol_name(entry));
}

static int diag_allowed(RtLogCat cat, uint32_t entry)
{
    return rt_config_log_enabled(cat, RT_LOG_INFO) && diag_filter_match(cat, entry);
}

/* Returns 1 when the stored state value for key changed (or was not seen). */
static int diag_state_changed(uint64_t key, uint64_t val)
{
    for (uint32_t i = 0; i < sizeof(g_diag_state) / sizeof(g_diag_state[0]); i++) {
        if (g_diag_state[i].used) {
            if (g_diag_state[i].key == key) {
                if (g_diag_state[i].val == val)
                    return 0;
                g_diag_state[i].val = val;
                return 1;
            }
        } else {
            g_diag_state[i].used = 1;
            g_diag_state[i].key = key;
            g_diag_state[i].val = val;
            return 1;
        }
    }
    uint32_t slot = (uint32_t)(key % (sizeof(g_diag_state) / sizeof(g_diag_state[0])));
    g_diag_state[slot].used = 1;
    g_diag_state[slot].key = key;
    g_diag_state[slot].val = val;
    return 1;
}

static int diag_sample_due(uint64_t key)
{
    uint32_t now = diag_now_ms();
    double hz = g_rt_config.sample_hz;
    if (!(hz > 0.0))
        hz = 1.0;
    if (hz > 1000.0)
        hz = 1000.0;
    if (hz < 0.1)
        hz = 0.1;
    uint32_t interval = (uint32_t)(1000.0 / hz);
    if (!interval)
        interval = 1u;
    for (uint32_t i = 0; i < sizeof(g_diag_sample) / sizeof(g_diag_sample[0]); i++) {
        if (g_diag_sample[i].used) {
            if (g_diag_sample[i].key == key) {
                if ((uint32_t)(now - g_diag_sample[i].last_ms) < interval)
                    return 0;
                g_diag_sample[i].last_ms = now;
                return 1;
            }
        } else {
            g_diag_sample[i].used = 1;
            g_diag_sample[i].key = key;
            g_diag_sample[i].last_ms = now;
            return 1;
        }
    }
    uint32_t slot = (uint32_t)(key % (sizeof(g_diag_sample) / sizeof(g_diag_sample[0])));
    g_diag_sample[slot].used = 1;
    g_diag_sample[slot].key = key;
    g_diag_sample[slot].last_ms = now;
    return 1;
}

static void diag_sample(RtLogCat cat, uint32_t entry, uint32_t entity,
                        double px, double py, double pz,
                        double vx, double vy, double vz)
{
    if (!diag_allowed(cat, entry))
        return;
    uint64_t key = diag_key((uint32_t)cat, 0x53u, entry, entity);
    if (!diag_sample_due(key))
        return;
    rt_log_cat_now(cat, RT_LOG_INFO,
               "%s: sample entity=%08X pos=%.3f,%.3f,%.3f vel=%.3f,%.3f,%.3f",
               rt_log_cat_name(cat), entity, px, py, pz, vx, vy, vz);
}

static void diag_player_mode(RtLogCat cat, uint32_t entry, uint32_t human,
                             uint32_t mode, const char *name)
{
    if (!diag_allowed(cat, entry))
        return;
    uint64_t key = diag_key((uint32_t)cat, 0x10u, 0u, human);
    if (!diag_state_changed(key, mode))
        return;
    uint32_t state = diag_u32(human + 0x2fcu);
    rt_log_cat_now(cat, RT_LOG_INFO, "%s: mode entity=%08X mode=%s state=%08X",
               rt_log_cat_name(cat), human, name, state);
}

static void diag_player_stance(RtLogCat cat, uint32_t entry, uint32_t human,
                               uint32_t stance, const char *name)
{
    if (!diag_allowed(cat, entry))
        return;
    uint64_t key = diag_key((uint32_t)cat, 0x11u, 0u, human);
    if (!diag_state_changed(key, stance))
        return;
    uint32_t body = diag_u8(human + 0x33du);
    rt_log_cat_now(cat, RT_LOG_INFO, "%s: stance entity=%08X stance=%s body=%u",
               rt_log_cat_name(cat), human, name, body);
}

static void diag_grounded(RtLogCat cat, uint32_t entry, uint32_t kind, uint32_t obj,
                          uint32_t contacts, uint32_t flag)
{
    if (!diag_allowed(cat, entry))
        return;
    uint32_t grounded = (contacts > 0u) || (flag != 0u);
    uint64_t key = diag_key((uint32_t)cat, kind, 0u, obj);
    if (!diag_state_changed(key, grounded))
        return;
    rt_log_cat_now(cat, RT_LOG_INFO, "%s: grounded entity=%08X grounded=%u contacts=%u flag=%u",
               rt_log_cat_name(cat), obj, grounded, contacts, flag);
}

void rt_diag_entry(Ctx *c, uint32_t entry, uint32_t esp)
{
    (void)c;
    uint32_t a0 = diag_u32(esp + 4u);
    uint32_t a1 = diag_u32(esp + 8u);
    uint32_t a2 = diag_u32(esp + 12u);
    uint32_t a3 = diag_u32(esp + 16u);

    switch (entry) {
    /* ---- player --------------------------------------------------------- */
    case 0x00410370u: /* HumanPlayer_CreateHandler */
        if (diag_allowed(RT_CAT_PLAYER, entry) && !g_player_created) {
            g_player_created = 1;
            rt_log_cat_now(RT_CAT_PLAYER, RT_LOG_INFO, "player: created entity=%08X", a0);
        }
        break;
    case 0x00413770u: /* HumanPlayer_Close */
        if (diag_allowed(RT_CAT_PLAYER, entry) && g_player_created) {
            g_player_created = 0;
            rt_log_cat_now(RT_CAT_PLAYER, RT_LOG_INFO, "player: closed");
        }
        break;
    case 0x004109A0u: { /* HumanPlayer_Update */
        uint32_t h = a0;
        if (diag_allowed(RT_CAT_PLAYER, entry)) {
            uint32_t state = diag_u32(h + 0x2fcu);
            uint32_t body = diag_u8(h + 0x33du);
            uint64_t val = ((uint64_t)state << 8) | body;
            uint64_t key = diag_key(RT_CAT_PLAYER, 0x01u, 0u, h);
            if (diag_state_changed(key, val))
                rt_log_cat_now(RT_CAT_PLAYER, RT_LOG_INFO,
                           "player: state entity=%08X state=%08X body=%u", h, state, body);
        }
        diag_sample(RT_CAT_PLAYER, entry, h,
                    diag_f64(h + 0x20u), diag_f64(h + 0x28u), diag_f64(h + 0x30u),
                    diag_f32(h + 0x664u), diag_f32(h + 0x668u), diag_f32(h + 0x66cu));
        break;
    }
    case 0x00408460u: /* HumanPlayer_UpdateFall */
        diag_player_mode(RT_CAT_PLAYER, entry, a0, 1u, "fall");
        break;
    case 0x0040BBD0u: /* HumanPlayer_JumpUpdate (spec: HumanPlayer_UpdateJump) */
        diag_player_mode(RT_CAT_PLAYER, entry, a1, 2u, "jump");
        break;
    case 0x004113E0u: /* HumanPlayer_UpdateLadder */
        diag_player_mode(RT_CAT_PLAYER, entry, a0, 3u, "ladder");
        break;
    case 0x0040BDB0u: /* HumanPlayer_FallEnter */
        diag_player_mode(RT_CAT_PLAYER, entry, a1, 1u, "fall");
        break;
    case 0x0040BA70u: /* HumanPlayer_JumpEnter */
        diag_player_mode(RT_CAT_PLAYER, entry, a1, 2u, "jump");
        break;
    case 0x0040D660u: /* HumanPlayer_LadderEnter */
        diag_player_mode(RT_CAT_PLAYER, entry, a1, 3u, "ladder");
        break;
    case 0x0040DF70u: /* HumanPlayer_BodyLeanEnter */
        diag_player_stance(RT_CAT_PLAYER, entry, a1, 10u, "lean");
        break;
    case 0x0040E370u: /* HumanPlayer_BodyComputerEnter */
        diag_player_stance(RT_CAT_PLAYER, entry, a1, 11u, "computer");
        break;
    case 0x0040E470u: /* HumanPlayer_BodyHitEnter */
        diag_player_stance(RT_CAT_PLAYER, entry, a1, 12u, "hit");
        break;
    case 0x0040E560u: /* HumanPlayer_BodyDeathEnter */
        diag_player_stance(RT_CAT_PLAYER, entry, a1, 13u, "death");
        break;
    case 0x0040E6E0u: /* HumanPlayer_BodyFlyEnter */
        diag_player_stance(RT_CAT_PLAYER, entry, a1, 14u, "fly");
        break;

    /* ---- movement ------------------------------------------------------- */
    case 0x004105C0u: { /* HumanPlayer_UpdateBodyInput */
        uint32_t sm = a0, h = a1;
        if (!diag_allowed(RT_CAT_MOVEMENT, entry))
            break;
        uint32_t input = diag_u32(sm + 8u);
        uint64_t key = diag_key(RT_CAT_MOVEMENT, 0x01u, 0u, h);
        if (diag_state_changed(key, input))
            rt_log_cat_now(RT_CAT_MOVEMENT, RT_LOG_INFO,
                       "movement: input entity=%08X input=%08X", h, input);
        break;
    }
    case 0x00413A80u: { /* HumanPlayer_GetMoveScale */
        if (!diag_allowed(RT_CAT_MOVEMENT, entry))
            break;
        uint32_t bits = diag_u32(0x0056E1E8u);
        uint64_t key = diag_key(RT_CAT_MOVEMENT, 0x02u, 0u, 0u);
        if (diag_state_changed(key, bits))
            rt_log_cat_now(RT_CAT_MOVEMENT, RT_LOG_INFO, "movement: scale value=%.4f",
                       diag_f32(0x0056E1E8u));
        break;
    }
    case 0x0051FAA0u: { /* MoveRigidObj_Run */
        if (!diag_allowed(RT_CAT_MOVEMENT, entry))
            break;
        uint64_t key = diag_key(RT_CAT_MOVEMENT, 0x03u, 0u, a0);
        if (diag_state_changed(key, 1u))
            rt_log_cat_now(RT_CAT_MOVEMENT, RT_LOG_INFO,
                       "movement: move entity=%08X phase=run", a0);
        break;
    }
    case 0x0051FBA0u: { /* MoveRigidObj_Apply */
        if (!diag_allowed(RT_CAT_MOVEMENT, entry))
            break;
        uint64_t key = diag_key(RT_CAT_MOVEMENT, 0x04u, 0u, a0);
        if (diag_state_changed(key, 1u))
            rt_log_cat_now(RT_CAT_MOVEMENT, RT_LOG_INFO,
                       "movement: move entity=%08X phase=apply target=%08X", a0, a1);
        break;
    }

    /* ---- physics -------------------------------------------------------- */
    case 0x004FBF90u: { /* PhysicsObj_Integrate */
        uint32_t o = a0;
        if (diag_allowed(RT_CAT_PHYSICS, entry)) {
            uint32_t contacts = diag_u32(o + 0x1b8u);
            uint32_t flag = diag_u8(o + 0x690u);
            diag_grounded(RT_CAT_PHYSICS, entry, 0x01u, o, contacts, flag);
        }
        diag_sample(RT_CAT_PHYSICS, entry, o,
                    diag_f64(o + 0x20u), diag_f64(o + 0x28u), diag_f64(o + 0x30u),
                    diag_f32(o + 0x108u), diag_f32(o + 0x10cu), diag_f32(o + 0x110u));
        break;
    }
    case 0x004FBF50u: { /* PhysicsObj_ContactFriction */
        uint32_t o = a0, k = diag_u32(esp + 20u);
        if (!diag_allowed(RT_CAT_PHYSICS, entry))
            break;
        uint64_t key = diag_key(RT_CAT_PHYSICS, 0x02u, 0u, o);
        if (diag_state_changed(key, k))
            rt_log_cat_now(RT_CAT_PHYSICS, RT_LOG_INFO,
                       "physics: friction entity=%08X contact=%u", o, k);
        break;
    }
    case 0x004FBF00u: { /* PhysicsObj_ContactImpulse */
        uint32_t o = a0, k = diag_u32(esp + 24u);
        if (!diag_allowed(RT_CAT_PHYSICS, entry))
            break;
        uint64_t key = diag_key(RT_CAT_PHYSICS, 0x03u, 0u, o);
        if (diag_state_changed(key, k))
            rt_log_cat_now(RT_CAT_PHYSICS, RT_LOG_INFO,
                       "physics: impulse entity=%08X contact=%u", o, k);
        break;
    }
    case 0x004FC7B0u: { /* PhysicsObj_IsResting */
        uint32_t o = a0;
        diag_grounded(RT_CAT_PHYSICS, entry, 0x04u, o,
                      diag_u32(o + 0x1b8u), diag_u8(o + 0x690u));
        break;
    }
    case 0x00463770u: { /* Human_ApplyGravity */
        uint32_t h = a0;
        if (diag_allowed(RT_CAT_PHYSICS, entry)) {
            uint32_t falling = diag_f32(h + 0x66cu) != 0.0 ? 1u : 0u;
            uint64_t key = diag_key(RT_CAT_PHYSICS, 0x05u, 0u, h);
            if (diag_state_changed(key, falling))
                rt_log_cat_now(RT_CAT_PHYSICS, RT_LOG_INFO,
                           "physics: falling entity=%08X falling=%u", h, falling);
        }
        diag_sample(RT_CAT_PHYSICS, entry, h,
                    diag_f64(h + 0x20u), diag_f64(h + 0x28u), diag_f64(h + 0x30u),
                    diag_f32(h + 0x664u), diag_f32(h + 0x668u), diag_f32(h + 0x66cu));
        break;
    }

    /* ---- collision ------------------------------------------------------ */
    case 0x004FC620u: { /* PhysicsObj_CheckContacts */
        uint32_t o = a0;
        uint32_t contacts = diag_u32(o + 0x1b8u);
        if (!diag_allowed(RT_CAT_COLLISION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_COLLISION, 0x01u, 0u, o);
        if (diag_state_changed(key, contacts > 0u ? 1u : 0u))
            rt_log_cat_now(RT_CAT_COLLISION, RT_LOG_INFO,
                       "collision: contacts entity=%08X active=%u contacts=%u",
                       o, contacts > 0u ? 1u : 0u, contacts);
        break;
    }
    case 0x004FC0E0u: { /* PhysicsObj_Collide */
        uint32_t o = a0;
        uint32_t contacts = diag_u32(o + 0x1b8u);
        uint32_t flag = diag_u8(o + 0x690u);
        if (!diag_allowed(RT_CAT_COLLISION, entry))
            break;
        uint32_t active = (contacts > 0u) || (flag != 0u);
        uint64_t key = diag_key(RT_CAT_COLLISION, 0x02u, 0u, o);
        if (diag_state_changed(key, active))
            rt_log_cat_now(RT_CAT_COLLISION, RT_LOG_INFO,
                       "collision: collide entity=%08X active=%u contacts=%u",
                       o, active, contacts);
        break;
    }
    case 0x004FB9A0u: { /* PhysicsObj_CollideContacts */
        uint32_t o = a0;
        uint32_t contacts = diag_u32(o + 0x1b8u);
        if (!diag_allowed(RT_CAT_COLLISION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_COLLISION, 0x03u, 0u, o);
        if (diag_state_changed(key, contacts > 0u ? 1u : 0u))
            rt_log_cat_now(RT_CAT_COLLISION, RT_LOG_INFO,
                       "collision: collide-contacts entity=%08X active=%u contacts=%u",
                       o, contacts > 0u ? 1u : 0u, contacts);
        break;
    }
    case 0x004CC810u: { /* Coll_LineHit */
        if (!diag_allowed(RT_CAT_COLLISION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_COLLISION, 0x04u, 0u, a0);
        uint64_t val = diag_key(a1, a2, a3, diag_u32(esp + 20u));
        if (diag_state_changed(key, val))
            rt_log_cat_now(RT_CAT_COLLISION, RT_LOG_INFO,
                       "collision: line-hit query=%08X args=%08X,%08X,%08X",
                       a0, a1, a2, a3);
        break;
    }
    case 0x004CB050u: { /* Coll_VerticalHit */
        if (!diag_allowed(RT_CAT_COLLISION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_COLLISION, 0x05u, 0u, a0);
        uint64_t val = diag_key(a1, a2, a3, diag_u32(esp + 20u));
        if (diag_state_changed(key, val))
            rt_log_cat_now(RT_CAT_COLLISION, RT_LOG_INFO,
                       "collision: vertical-hit query=%08X args=%08X,%08X,%08X",
                       a0, a1, a2, a3);
        break;
    }

    /* ---- animation ------------------------------------------------------ */
    case 0x004D61D0u: { /* Anim_Play */
        if (!diag_allowed(RT_CAT_ANIMATION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_ANIMATION, 0x01u, 0u, a0);
        uint64_t val = ((uint64_t)a1 << 32) | a2;
        if (diag_state_changed(key, val))
            rt_log_cat_now(RT_CAT_ANIMATION, RT_LOG_INFO,
                       "animation: play entity=%08X track=%u item=%u flags=%u",
                       a0, a1, a2, a3);
        break;
    }
    case 0x004D6580u: { /* Anim_SetSpeed */
        if (!diag_allowed(RT_CAT_ANIMATION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_ANIMATION, 0x02u, a0, a1);
        if (diag_state_changed(key, a2))
            rt_log_cat_now(RT_CAT_ANIMATION, RT_LOG_INFO,
                       "animation: speed entity=%08X track=%u speed=%.4f",
                       a0, a1, diag_f32(esp + 12u));
        break;
    }
    case 0x004F3B40u: { /* AnimTask_Run */
        uint32_t t = a0;
        if (!diag_allowed(RT_CAT_ANIMATION, entry))
            break;
        uint32_t seek = diag_u8(t + 0x200f4u);
        uint64_t key = diag_key(RT_CAT_ANIMATION, 0x03u, 0u, t);
        if (diag_state_changed(key, seek))
            rt_log_cat_now(RT_CAT_ANIMATION, RT_LOG_INFO,
                       "animation: task entity=%08X seek=%u", t, seek);
        break;
    }
    case 0x004D38C0u: { /* BoneObj_Update */
        uint32_t o = a1;
        if (!diag_allowed(RT_CAT_ANIMATION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_ANIMATION, 0x04u, 0u, o);
        if (diag_state_changed(key, 1u))
            rt_log_cat_now(RT_CAT_ANIMATION, RT_LOG_INFO,
                       "animation: bone entity=%08X phase=update", o);
        break;
    }
    case 0x00489F20u: { /* HumanPlayer_PlayAnim */
        uint32_t h = a0;
        if (!diag_allowed(RT_CAT_ANIMATION, entry))
            break;
        uint64_t key = diag_key(RT_CAT_ANIMATION, 0x05u, 0u, h);
        uint64_t val = ((uint64_t)a2 << 32) | a1;
        if (diag_state_changed(key, val))
            rt_log_cat_now(RT_CAT_ANIMATION, RT_LOG_INFO,
                       "animation: play entity=%08X anim=%u loop=%u", h, a1, a2);
        break;
    }
    default:
        break;
    }
}
