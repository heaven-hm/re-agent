/*
 * Project I.G.I. (2000) - decompiled function 00516600
 *
 * Name      : TerrDraw_Init
 * Module    : misc
 * Signature : uint32_t TerrDraw_Init(void)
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

uint32_t TerrDraw_Init(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  Direct3D_AddSetModeCallback(TerrDraw_SetMode);
  Direct3D_AddUnsetModeCallback(TerrDraw_UnsetMode);
  Direct3D_AddRestoreCallback(TerrDraw_Restore);
  uintPtr2 = &globalData_00a7e080;
  do {
    uintPtr1 = uintPtr2 + 1;
    *uintPtr2 = uintPtr1;
    uintPtr2[2] = uintPtr2;
    uintPtr2 = uintPtr2 + 3;
    *uintPtr1 = 0;
  } while ((int32_t)uintPtr2 < 0xa7f85c);
  return 0;
}
