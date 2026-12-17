/*
 * Project I.G.I. (2000) - decompiled function 004E7A60
 *
 * Name      : DebugText_Delete
 * Module    : core
 * Signature : void DebugText_Delete(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"
#include "../us_guest_types.h"

void DebugText_Delete(void)
{
  rt_native_method_enter(0x004E7A60u, "DebugText_Delete", 0u);
  uint32_t *font = (uint32_t *)igi_ptr((uintptr_t)US_DEBUG_TEXT_FONT_ADDR);
  uint32_t *winAddress = (uint32_t *)igi_ptr((uintptr_t)US_DEBUG_TEXT_WIN_ADDR);
  uint8_t *ownScene = (uint8_t *)igi_ptr((uintptr_t)US_DEBUG_TEXT_OWN_SCENE_ADDR);
  uint32_t *task = (uint32_t *)igi_ptr((uintptr_t)US_DEBUG_TEXT_TASK_ADDR);

  if (*font != 0) {
    GuestTextWin *win = (GuestTextWin *)igi_ptr((uintptr_t)*winAddress);

    Grid_Free((Grid *)igi_ptr((uintptr_t)win->grid));
    Sprite_Delete((Sprite *)igi_ptr((uintptr_t)*font));
    *font = 0;
    win->grid = 0;
  }
  if (*ownScene != 0) {
    Scene_Free((Scene *)igi_ptr((uintptr_t)US_DEBUG_TEXT_SCENE_ADDR));
  }
  *task = 0;
}
