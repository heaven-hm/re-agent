/*
 * Project I.G.I. (2000) - decompiled function 005210C0
 *
 * Name      : Lightmap_GetDir
 * Module    : fx
 * Signature : char * Lightmap_GetDir(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

char * Lightmap_GetDir(void)
{
  rt_native_method_enter(0x005210C0u, "Lightmap_GetDir", 0u);
  Game_DataSymbolLoad(&globalData_00a83a20,string_AMISSION_s_0054f056 + 2,string_lightmaps_0054f064);
  return ((char *)igi_ptr((uintptr_t)((&globalData_00a83a20))));

}
