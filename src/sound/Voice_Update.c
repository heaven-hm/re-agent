/*
 * Project I.G.I. (2000) - decompiled function 004972B0
 *
 * Name      : Voice_Update
 * Module    : sound
 * Signature : char Voice_Update(Voice * voice)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

char Voice_Update(Voice * voice)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(voice));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  int32_t unaffEBP;
  uint32_t uintValue6;

  intValue2 = vector;
  intValue3 = *(int32_t *)(*(int32_t *)(vector + 0xc) + 0x1c) / globalData_0054391c;
  (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x10))(*(int32_t **)(vector + 0x10),&vector,0);
  intValue1 = *(int32_t *)(intValue2 + 0xc);
  intValue4 = (int32_t)*(int16_t *)(intValue1 + 0x18) * (int32_t)*(int16_t *)(intValue1 + 0x16);
  intValue4 = unaffEBP / ((int32_t)(intValue4 + (intValue4 >> 0x1f & 7U)) >> 3);
  uintValue5 = *(uint32_t *)(intValue2 + 0x3c);
  *(int32_t *)(intValue2 + 0x20) = intValue4;
  if ((uintValue5 == 1) && (*(int32_t *)(intValue2 + 0x2c) < globalData_00c28c5c)) {
    *(uint32_t *)(intValue2 + 0x3c) = 2;
    return (char)(0);
  }
  if ((uintValue5 == 0) || (uintValue5 == 1)) {
    if (*(int32_t *)(intValue2 + 0x28) < intValue4) {
      intValue4 = (*(int32_t *)(intValue1 + 0x1c) * 4000) / 1000 - intValue4;
    }
    else {
      intValue4 = -intValue4;
    }
    uintValue5 = (*(int32_t *)(intValue2 + 0x34) - (intValue4 + *(int32_t *)(intValue2 + 0x28))) / intValue3;
    uintValue6 = uintValue5;
    while( true ) {
      if ((int32_t)uintValue6 < 1) {
        return (char)(((uint32_t)(((uint64_t)((int3)(uintValue5 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL))));
      }
      Voice_Fill((Voice *)(uintptr_t)(intValue2), (int)(intValue3));
      uintValue5 = *(uint32_t *)(intValue2 + 0x3c);
      if (uintValue5 == 0xffffffff) break;
      uintValue6 = uintValue6 - 1;
    }
  }
  return (char)(uintValue5 & 0xffffff00);

}
