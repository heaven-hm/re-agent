/*
 * Project I.G.I. (2000) - decompiled function 004F8140
 *
 * Name      : RainDynCubeObj_GetHits
 * Module    : fx
 * Signature : uint32_t RainDynCubeObj_GetHits(int32_t hits, int32_t counts, int32_t * num)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainDynCubeObj_GetHits(int32_t hits, int32_t counts, int32_t * num)
{
  int32_t intValue1;
  int32_t * ptrVal2;

  *num = 0;
  ptrVal2 = &globalData_00a76ca4;
  do {
    intValue1 = *ptrVal2;
    if (intValue1 != 0) {
      *((int32_t *)igi_ptr((uintptr_t)((hits + *num * 4)))) = intValue1 + 0x2d18;
      *((uint32_t *)igi_ptr((uintptr_t)((counts + *num * 4)))) = *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x4288))));
      *num = *num + 1;
    }
    ptrVal2 = ptrVal2 + 1;
  } while ((int32_t)ptrVal2 < 0xa76cc4);
  return 0;
}
