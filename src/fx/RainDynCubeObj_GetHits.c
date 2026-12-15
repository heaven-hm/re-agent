/*
 * Project I.G.I. (2000) - decompiled function 004F8140
 *
 * Name      : RainDynCubeObj_GetHits
 * Module    : fx
 * Signature : uint32_t RainDynCubeObj_GetHits(int32_t arg1, int32_t arg2, int32_t *arg3)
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

uint32_t RainDynCubeObj_GetHits(int32_t arg1, int32_t arg2, int32_t *arg3)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  *arg3 = 0;
  ptrVal2 = &globalData_00a76ca4;
  do {
    iVal1 = *ptrVal2;
    if (iVal1 != 0) {
      *(int32_t *)(arg1 + *arg3 * 4) = iVal1 + 0x2d18;
      *(uint32_t *)(arg2 + *arg3 * 4) = *(uint32_t *)(iVal1 + 0x4288);
      *arg3 = *arg3 + 1;
    }
    ptrVal2 = ptrVal2 + 1;
  } while ((int32_t)ptrVal2 < 0xa76cc4);
  return;
}
