/*
 * Project I.G.I. (2000) - decompiled function 004F8040
 *
 * Name      : RainObj_AllocDrops
 * Module    : fx
 * Signature : uint32_t RainObj_AllocDrops(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_AllocDrops(int32_t arg1)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  int32_t iVal5;

  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
  }
  uVal2 = Mem_Alloc(800,4);
  *(uint32_t *)(arg1 + 0x2b48) = uVal2;
  if (cVal1 == '\0') {
    Mem_ClearMode();
  }
  iVal3 = 0;
  ptrVal4 = (int32_t *)(arg1 + 0x2b4c);
  do {
    iVal5 = *(int32_t *)(arg1 + 0x2b48) + iVal3;
    iVal3 = iVal3 + 0x28;
    *ptrVal4 = iVal5;
    ptrVal4 = ptrVal4 + 1;
  } while (iVal3 < 800);
  globalData_00a76c9c = globalData_00a76c9c + 800;
  return;
}
