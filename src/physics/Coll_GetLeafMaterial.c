/*
 * Project I.G.I. (2000) - decompiled function 004C9D70
 *
 * Name      : Coll_GetLeafMaterial
 * Module    : physics
 * Signature : uint32_t Coll_GetLeafMaterial(int32_t *parameter1,double *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_GetLeafMaterial(int32_t *parameter1,double *parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint8_t byteValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  int32_t integerValue14;
  uint32_t unsignedValue15;
  uint32_t unsignedValue16;
  uint32_t unsignedValue17;
  int32_t localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue9 = *parameter1;
  integerValue14 = parameter1[6];
  integerValue1 = parameter1[7];
  unsignedValue3 = parameter1[2];
  integerValue10 = parameter1[1];
  localValue_20 = (int32_t)(int64_t)ROUND(*parameter2);
  integerValue11 = localValue_20;
  localValue_20 = (int32_t)(int64_t)ROUND(parameter2[1]);
  integerValue5 = localValue_20;
  localValue_20 = (int32_t)(int64_t)ROUND(parameter2[2]);
  if ((*parameter2 < 0.0) && ((double)integerValue11 != *parameter2)) {
    integerValue11 = integerValue11 + -1;
  }
  if ((parameter2[1] < 0.0) && ((double)integerValue5 != parameter2[1])) {
    integerValue5 = integerValue5 + -1;
  }
  if ((parameter2[2] < 0.0) && ((double)localValue_20 != parameter2[2])) {
    localValue_20 = localValue_20 + -1;
  }
  unsignedValue6 = integerValue5 + *(int32_t *)(integerValue1 + 0xde4);
  unsignedValue15 = localValue_20 + *(int32_t *)(integerValue1 + 0xde8);
  unsignedValue12 = integerValue11 + *(int32_t *)(integerValue1 + 0xde0);
  unsignedValue7 = unsignedValue6 ^ 0x40000000;
  unsignedValue16 = unsignedValue15 ^ 0x40000000;
  unsignedValue13 = unsignedValue12 ^ 0x40000000;
  byteValue4 = (uint8_t)integerValue10;
  unsignedValue17 = *(uint32_t *)(&globalData_00548060 +
                    ((((int32_t)unsignedValue7 >> (byteValue4 & 0x1f) & 1U) << 1 | (int32_t)unsignedValue13 >> (byteValue4 & 0x1f) & 1U)
                    + unsignedValue3 * 8) * 4) | ((int32_t)unsignedValue16 >> (byteValue4 & 0x1f) & 1U) << 2;
  byteValue4 = *(uint8_t *)(integerValue14 + 0x18) & (uint8_t)(1 << ((uint8_t)unsignedValue17 & 0x1f));
  for (; (byteValue4 != 0 && (parameter3 < 0x10)); parameter3 = parameter3 + 1) {
    unsignedValue2 = (uint32_t)*(uint8_t *)(unsignedValue17 + 0x10 + integerValue14);
    if (unsignedValue3 < 4) {
      unsignedValue8 = (unsignedValue2 ^ unsignedValue3) & 4;
      unsignedValue3 = unsignedValue2 + unsignedValue3 & 3;
    }
    else {
      unsignedValue8 = unsignedValue3 - (unsignedValue2 & 3) & 3;
      unsignedValue3 = (unsignedValue2 ^ unsignedValue3) & 4;
    }
    unsignedValue3 = unsignedValue8 + unsignedValue3;
    integerValue14 = (uint32_t)*(uint16_t *)(integerValue14 + unsignedValue17 * 2) * 0x20 + *(int32_t *)(integerValue1 + 0xc);
    integerValue9 = integerValue9 >> 1;
    integerValue10 = integerValue10 + -1;
    byteValue4 = (uint8_t)integerValue10;
    unsignedValue17 = ((int32_t)unsignedValue16 >> (byteValue4 & 0x1f) & 1U) << 2 |
             *(uint32_t *)(&globalData_00548060 +
                      ((((int32_t)unsignedValue7 >> (byteValue4 & 0x1f) & 1U) << 1 |
                       (int32_t)unsignedValue13 >> (byteValue4 & 0x1f) & 1U) + unsignedValue3 * 8) * 4);
    byteValue4 = *(uint8_t *)(integerValue14 + 0x18) & (uint8_t)(1 << ((uint8_t)unsignedValue17 & 0x1f));
  }
  integerValue1 = parameter1[7];
  unsignedValue17 = ~((0x40000000 >> ((char)parameter3 - 1U & 0x1f)) - 1U);
  localValue_18 = (double)(int32_t)(((unsignedValue17 & unsignedValue12) - *(int32_t *)(integerValue1 + 0xde0)) + integerValue9);
  localValue_10 = (double)(int32_t)(((unsignedValue17 & unsignedValue6) - *(int32_t *)(integerValue1 + 0xde4)) + integerValue9);
  localValue_8 = (double)(int32_t)(((unsignedValue17 & unsignedValue15) - *(int32_t *)(integerValue1 + 0xde8)) + integerValue9);
  Coll_LeafPointInside(*(uint32_t *)(integerValue14 + 0x1c),&localValue_18,parameter2,parameter3,&parameter2,unsignedValue3);
  return *(uint32_t *)(parameter1[7] + 0xd3c + (int32_t)parameter2 * 4);
}
