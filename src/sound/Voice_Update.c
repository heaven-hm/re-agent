/*
 * Project I.G.I. (2000) - decompiled function 004972B0
 *
 * Name      : Voice_Update
 * Module    : sound
 * Signature : uint32_t Voice_Update(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Voice_Update(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  int32_t unaffEBP;
  uint32_t uVal6;

  iVal2 = arg1;
  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0xc) + 0x1c) / globalData_0054391c;
  (**(CodePointer **)(**(int32_t **)(arg1 + 0x10) + 0x10))(*(int32_t **)(arg1 + 0x10),&arg1,0);
  iVal1 = *(int32_t *)(iVal2 + 0xc);
  iVal4 = (int32_t)*(int16_t *)(iVal1 + 0x18) * (int32_t)*(int16_t *)(iVal1 + 0x16);
  iVal4 = unaffEBP / ((int32_t)(iVal4 + (iVal4 >> 0x1f & 7U)) >> 3);
  uVal5 = *(uint32_t *)(iVal2 + 0x3c);
  *(int32_t *)(iVal2 + 0x20) = iVal4;
  if ((uVal5 == 1) && (*(int32_t *)(iVal2 + 0x2c) < globalData_00c28c5c)) {
    *(uint32_t *)(iVal2 + 0x3c) = 2;
    return 0;
  }
  if ((uVal5 == 0) || (uVal5 == 1)) {
    if (*(int32_t *)(iVal2 + 0x28) < iVal4) {
      iVal4 = (*(int32_t *)(iVal1 + 0x1c) * 4000) / 1000 - iVal4;
    }
    else {
      iVal4 = -iVal4;
    }
    uVal5 = (*(int32_t *)(iVal2 + 0x34) - (iVal4 + *(int32_t *)(iVal2 + 0x28))) / iVal3;
    uVal6 = uVal5;
    while( true ) {
      if ((int32_t)uVal6 < 1) {
        return ((uint32_t)(((uint64_t)((int3)(uVal5 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
      Voice_Fill(iVal2,iVal3);
      uVal5 = *(uint32_t *)(iVal2 + 0x3c);
      if (uVal5 == 0xffffffff) break;
      uVal6 = uVal6 - 1;
    }
  }
  return uVal5 & 0xffffff00;
}
