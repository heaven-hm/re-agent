/*
 * Project I.G.I. (2000) - decompiled function 004E7900
 *
 * Name      : DebugText_OnSetMode
 * Module    : core
 * Signature : void DebugText_OnSetMode(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void DebugText_OnSetMode(void)
{
  rt_native_method_enter(0x004E7900u, "DebugText_OnSetMode", 0u);
  if ((globalData_00a5ea75 != '\0') && (globalData_00a5ea74 = 1, globalData_00a5ebd4 != 0)) {
    Grid_Free(((Grid *)igi_ptr((uintptr_t)(((*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5ebd0)))))));
    Sprite_Delete(((Sprite *)igi_ptr((uintptr_t)((globalData_00a5ebd4)))));
    globalData_00a5ebd4 = 0;
    (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5ebd0)) = 0;
  }
  return;

}
