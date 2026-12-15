/*
 * Project I.G.I. (2000) - decompiled function 0048A5D0
 *
 * Name      : LoadingScreen_Delete
 * Module    : misc
 * Signature : void LoadingScreen_Delete(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LoadingScreen_Delete(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedValue3 = globalData_00bcadf8;
  unsignedValue2 = globalData_00bcadf4;
  unsignedValue1 = globalData_00bcadf0;
  Display_SetBackgroundColourFn(0,0,0);
  Display_Clear();
  Display_SetBackgroundColourFn(unsignedValue1,unsignedValue2,unsignedValue3);
  OffscreenBuffer_Free(parameter1 + 0x10);
  Mem_Free(parameter1);
  return;
}
