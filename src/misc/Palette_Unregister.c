/*
 * Project I.G.I. (2000) - decompiled function 004B7CC0
 *
 * Name      : Palette_Unregister
 * Module    : misc
 * Signature : void Palette_Unregister(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Palette_Unregister(void)
{
  rt_native_method_enter(0x004B7CC0u, "Palette_Unregister", 0u);
  RenderMode_DeleteMethod((int)(globalData_00a84a48));
  RenderMode_DeleteMethod((int)(globalData_00a84a40));
  RenderMode_DeleteMethod((int)(globalData_00a84a44));
  return;

}
