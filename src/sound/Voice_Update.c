/*
 * Project I.G.I. (2000) - decompiled function 004972B0
 *
 * Name      : Voice_Update
 * Module    : sound
 * Signature : uint32_t Voice_Update(int32_t parameter1)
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

uint32_t Voice_Update(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t unaffectedRegister;
  uint32_t unsignedValue6;

  integerValue2 = parameter1;
  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x1c) / globalData_0054391c;
  (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x10))(*(int32_t **)(parameter1 + 0x10),&parameter1,0);
  integerValue1 = *(int32_t *)(integerValue2 + 0xc);
  integerValue4 = (int32_t)*(int16_t *)(integerValue1 + 0x18) * (int32_t)*(int16_t *)(integerValue1 + 0x16);
  integerValue4 = unaffectedRegister / ((int32_t)(integerValue4 + (integerValue4 >> 0x1f & 7U)) >> 3);
  unsignedValue5 = *(uint32_t *)(integerValue2 + 0x3c);
  *(int32_t *)(integerValue2 + 0x20) = integerValue4;
  if ((unsignedValue5 == 1) && (*(int32_t *)(integerValue2 + 0x2c) < globalData_00c28c5c)) {
    *(uint32_t *)(integerValue2 + 0x3c) = 2;
    return 0;
  }
  if ((unsignedValue5 == 0) || (unsignedValue5 == 1)) {
    if (*(int32_t *)(integerValue2 + 0x28) < integerValue4) {
      integerValue4 = (*(int32_t *)(integerValue1 + 0x1c) * 4000) / 1000 - integerValue4;
    }
    else {
      integerValue4 = -integerValue4;
    }
    unsignedValue5 = (*(int32_t *)(integerValue2 + 0x34) - (integerValue4 + *(int32_t *)(integerValue2 + 0x28))) / integerValue3;
    unsignedValue6 = unsignedValue5;
    while( true ) {
      if ((int32_t)unsignedValue6 < 1) {
        return ((uint32_t)(((uint64_t)((int3)(unsignedValue5 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
      }
      Voice_Fill(integerValue2,integerValue3);
      unsignedValue5 = *(uint32_t *)(integerValue2 + 0x3c);
      if (unsignedValue5 == 0xffffffff) break;
      unsignedValue6 = unsignedValue6 - 1;
    }
  }
  return unsignedValue5 & 0xffffff00;
}
