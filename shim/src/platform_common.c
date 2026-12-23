/* Platform-independent input plumbing of the SDL backend. */
#include "platform.h"
#include "runtime.h"
#include "shim.h"

#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint8_t g_key_state[256];
int g_trace_next_frame;
MouseState g_mouse;

#define KEYQ 256
static KeyEvent keyq[KEYQ];
static unsigned keyq_head, keyq_tail;

void platform_push_key(uint8_t dik, int down)
{
    unsigned next = (keyq_tail + 1u) % KEYQ;
    if (next == keyq_head)
        return;
    keyq[keyq_tail].dik = dik;
    keyq[keyq_tail].down = (uint8_t)down;
    keyq[keyq_tail].time = win32_tick_count();
    keyq_tail = next;
}

int platform_pop_key_event(KeyEvent *out)
{
    if (keyq_head == keyq_tail)
        return 0;
    *out = keyq[keyq_head];
    keyq_head = (keyq_head + 1u) % KEYQ;
    return 1;
}

/* Press or release a key the way the real keyboard does: DirectInput state and
 * buffer, plus the Win32 key messages the menus read (menu keys only). */
void platform_key(uint8_t dik, int down)
{
    g_key_state[dik] = down ? 0x80 : 0;
    platform_push_key(dik, down);
    static const struct { uint8_t dik; uint8_t vk; } vk[] = {
        { 0x01, 0x1B }, { 0x1C, 0x0D }, { 0xC8, 0x26 }, { 0xD0, 0x28 }, { 0xCB, 0x25 }, { 0xCD, 0x27 },
    };
    for (unsigned i = 0; i < sizeof(vk) / sizeof(vk[0]); i++) {
        if (vk[i].dik != dik)
            continue;
        uint32_t lparam = 1u | ((uint32_t)(dik & 0x7F) << 16) | (down ? 0u : 0xC0000000u);
        user32_post_message(down ? 0x0100u : 0x0101u, vk[i].vk, lparam);
        if (down && (vk[i].vk == 0x0D || vk[i].vk == 0x1B))
            user32_post_message(0x0102, vk[i].vk, lparam);   /* WM_CHAR */
    }
}

/* Post one mouse button press/release exactly like the SDL mouse path. */
static void scripted_mouse_button(int button, int down)
{
    static const uint32_t down_msg[3] = { 0x0201u, 0x0204u, 0x0207u };
    static const uint32_t up_msg[3] = { 0x0202u, 0x0205u, 0x0208u };
    uint32_t lparam = ((uint32_t)g_mouse.y << 16) | ((uint32_t)g_mouse.x & 0xFFFFu);
    g_mouse.buttons[button] = down ? 0x80u : 0u;
    user32_post_message(down ? down_msg[button] : up_msg[button], 0, lparam);
}

/* IGI_INPUT="ms:action,ms:action,...": scripted input for automated testing.
 * Actions: a DIK code in hex (tap), "mx+N"/"my+N" relative mouse motion,
 * "lmb"/"rmb"/"mmb" button tap, "key+K"/"key-K" hold/release DIK code K (hex). */
void platform_scripted_input(void)
{
    static const char *script;
    static int init;
    if (!init) {
        init = 1;
        script = getenv("IGI_INPUT");
    }
    static uint8_t release_dik;
    static int release_mouse = -1;
    static Uint32 release_at;
    /* Nothing scripted (left): no clock query. Called on every message poll, at a
     * rate that follows real time, so a query here would make IGI_FAKE_CLOCK runs
     * depend on real time. */
    if ((!script || !*script) && !release_dik && release_mouse < 0)
        return;
    /* Timestamps are milliseconds since process start.  Anchoring them at the
     * first message pump (which under lldb can be delayed by several seconds
     * of startup) pushed the configured settle + actions past the harness
     * deadline and silently dropped the tail of the script. */
    Uint32 now = win32_tick_count();
    static Uint32 dbg;
    static int input_debug = -1;
    if (input_debug < 0)
        input_debug = getenv("IGI_INPUT_DEBUG") != NULL;
    if (input_debug && now / 2000u != dbg) {
        dbg = now / 2000u;
        rt_log_cat(RT_CAT_CORE, RT_LOG_INFO, "[input-debug] now %u rel key=%u mouse=%d at %u next '%.12s'",
               now, release_dik, release_mouse, release_at, script ? script : "(end)");
    }
    if ((release_dik || release_mouse >= 0) && now >= release_at) {
        if (release_dik) {
            platform_key(release_dik, 0);
            rt_log_cat_now(RT_CAT_CORE, RT_LOG_INFO,
                           "[input-release] t=%u key-%02X", (unsigned)now, release_dik);
            release_dik = 0;
        }
        if (release_mouse >= 0) {
            scripted_mouse_button(release_mouse, 0);
            rt_log_cat_now(RT_CAT_CORE, RT_LOG_INFO, "[input-release] t=%u %s",
                           (unsigned)now, release_mouse == 0 ? "lmb" :
                           release_mouse == 1 ? "rmb" : "mmb");
            release_mouse = -1;
        }
    }
    while (script && *script && !release_dik && release_mouse < 0) {
        unsigned long at = strtoul(script, NULL, 10);
        if (now < at)
            return;
        const char *act = strchr(script, ':');
        if (!act)
            break;
        act++;
        const char *end = strchr(act, ',');
        size_t n = end ? (size_t)(end - act) : strlen(act);
        char buf[32];
        snprintf(buf, sizeof(buf), "%.*s", (int)n, act);
        /* Never throttle scripted-input diagnostics: they are the evidence that
         * every configured action was actually delivered. */
        rt_log_cat_now(RT_CAT_CORE, RT_LOG_INFO, "[input] t=%lu %s", at, buf);
        if (strcmp(buf, "trace") == 0) {
            g_trace_next_frame = 1;   /* log the next frame's draws and save it */
            script = end ? end + 1 : NULL;
            continue;
        }
        if (!strncmp(buf, "key", 3) && (buf[3] == '+' || buf[3] == '-')) {
            char *key_end = NULL;
            unsigned long v = strtoul(buf + 4, &key_end, 16);
            if (!buf[4] || !key_end || *key_end || v == 0 || v > 0xFFu) {
                rt_log_cat_now(RT_CAT_CORE, RT_LOG_WARN,
                               "[input-error] malformed key action '%s' at t=%lu", buf, at);
                script = end ? end + 1 : NULL;
                continue;
            }
            platform_key((uint8_t)v, buf[3] == '+');
            script = end ? end + 1 : NULL;
            continue;
        }
        if (strcmp(buf, "lmb") == 0 || strcmp(buf, "rmb") == 0 ||
            strcmp(buf, "mmb") == 0) {
            int button = buf[0] == 'l' ? 0 : buf[0] == 'r' ? 1 : 2;
            scripted_mouse_button(button, 1);
            release_mouse = button;
            release_at = now + 100;
            script = end ? end + 1 : NULL;
            continue;
        }
        if (buf[0] == 'm' && (buf[1] == 'x' || buf[1] == 'y')) {
            int v = atoi(buf + 2);
            if (buf[1] == 'x') {
                g_mouse.dx += v;
                g_mouse.x += v;
            } else {
                g_mouse.dy += v;
                g_mouse.y += v;
            }
            user32_post_message(0x0200, 0, ((uint32_t)g_mouse.y << 16) | ((uint32_t)g_mouse.x & 0xFFFFu));
            script = end ? end + 1 : NULL;
            continue;
        }
        char *num_end = NULL;
        unsigned long v = strtoul(buf, &num_end, 16);
        if (!*buf || !num_end || *num_end || v == 0 || v > 0xFFu) {
            /* Never turn a malformed action (or an unknown name) into a stuck
             * press of DIK 0x00: report it and move on to the next action. */
            rt_log_cat_now(RT_CAT_CORE, RT_LOG_WARN, "[input-error] unknown action '%s' at t=%lu", buf, at);
            script = end ? end + 1 : NULL;
            continue;
        }
        platform_key((uint8_t)v, 1);
        release_dik = (uint8_t)v;
        release_at = now + 100;
        script = end ? end + 1 : NULL;
    }
}

