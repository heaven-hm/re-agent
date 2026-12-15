/*
 * Project I.G.I. (2000) - decompiled function 004F8140
 *
 * Name      : RainDynCubeObj_GetHits
 * Module    : fx
 * Signature : void RainDynCubeObj_GetHits(int32_t parameter1,int32_t parameter2,int32_t *parameter3)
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

void RainDynCubeObj_GetHits(int32_t parameter1,int32_t parameter2,int32_t *parameter3)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  *parameter3 = 0;
  pointerValue2 = &globalData_00a76ca4;
  do {
    integerValue1 = *pointerValue2;
    if (integerValue1 != 0) {
      *(int32_t *)(parameter1 + *parameter3 * 4) = integerValue1 + 0x2d18;
      *(uint32_t *)(parameter2 + *parameter3 * 4) = *(uint32_t *)(integerValue1 + 0x4288);
      *parameter3 = *parameter3 + 1;
    }
    pointerValue2 = pointerValue2 + 1;
  } while ((int32_t)pointerValue2 < 0xa76cc4);
  return;
}
