/* Desktop stubs for the Vita-only options menu and settings code.
 * The Vita sources are not part of this macOS/Linux/Windows build. */
#include <stdint.h>

struct Ctx;

void vita_menu_probe(struct Ctx *c, uint32_t func, uint32_t sp)
{
    (void)c;
    (void)func;
    (void)sp;
}

uint32_t vita_menu_text(uint32_t key, uint32_t lang)
{
    (void)key;
    (void)lang;
    return 0;
}

void vita_settings_init(void)
{
}

int vita_settings_aspect_keep(void)
{
    return 0;
}

int vita_settings_overlay(void)
{
    return 0;
}
