/*
 * Project I.G.I. (2000) - decompiled function 00491CF0
 *
 * Name      : Display_GetMode
 * Module    : display
 * Signature : DisplayMode * Display_GetMode(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

DisplayMode * Display_GetMode(void)
{
  rt_native_method_enter(0x00491CF0u, "Display_GetMode", 0u);
  return ((DisplayMode *)igi_ptr((uintptr_t)((&globalData_00c28b40))));

}
