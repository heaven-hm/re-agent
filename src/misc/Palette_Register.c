/*
 * Project I.G.I. (2000) - decompiled function 004B7C80
 *
 * Name      : Palette_Register
 * Module    : misc
 * Signature : void Palette_Register(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Palette_Register(void)
{
  rt_native_method_enter(0x004B7C80u, "Palette_Register", 0u);
  globalData_00a84a48 = RenderMode_CreateMethod(((const char *)igi_ptr((uintptr_t)((string_AllocPalette_0054720c)))));
  globalData_00a84a40 = RenderMode_CreateMethod(((const char *)igi_ptr((uintptr_t)((string_DeAllocPalette_005471fc)))));
  globalData_00a84a44 = RenderMode_CreateMethod(((const char *)igi_ptr((uintptr_t)((string_DownloadPalette_005471ec)))));
  return;

}
