/*
 * Project I.G.I. (2000) - decompiled function 0048A5D0
 *
 * Name      : LoadingScreen_Delete
 * Module    : misc
 * Signature : void LoadingScreen_Delete(LoadingScreen * loadingScreen)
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

void LoadingScreen_Delete(LoadingScreen * loadingScreen)
{
  int32_t list = (int32_t)igi_guest_addr((const void *)(loadingScreen));
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;

  uintValue3 = globalData_00bcadf8;
  uintValue2 = globalData_00bcadf4;
  uintValue1 = globalData_00bcadf0;
  Display_SetClearColor(0,0,0);
  Display_Clear();
  Display_SetClearColor(uintValue1,uintValue2,uintValue3);
  OffscreenBuffer_Free((OffscreenBuffer *)(uintptr_t)(list + 0x10));
  Mem_Free((void *)(uintptr_t)(list));
  return;

}
