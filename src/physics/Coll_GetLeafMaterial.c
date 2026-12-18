/*
 * Project I.G.I. (2000) - decompiled function 004C9D70
 *
 * Name      : Coll_GetLeafMaterial
 * Module    : physics
 * Signature : void * Coll_GetLeafMaterial(CollCursor * collCursor, const Vec3d * vec3D, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void * Coll_GetLeafMaterial(CollCursor * collCursor, const Vec3d * vec3D, int intValue)
{
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(collCursor));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t depth = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint8_t byteValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t intValue11;
  uint32_t uintValue12;
  uint32_t uintValue13;
  int32_t intValue14;
  uint32_t uintValue15;
  uint32_t uintValue16;
  uint32_t uintValue17;
  int32_t localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  intValue9 = *count;
  intValue14 = count[6];
  intValue1 = count[7];
  uintValue3 = count[2];
  intValue10 = count[1];
  localVar_20 = (int32_t)(int64_t)ROUND(*param);
  intValue11 = localVar_20;
  localVar_20 = (int32_t)(int64_t)ROUND(param[1]);
  intValue5 = localVar_20;
  localVar_20 = (int32_t)(int64_t)ROUND(param[2]);
  if ((*param < 0.0) && ((double)intValue11 != *param)) {
    intValue11 = intValue11 + -1;
  }
  if ((param[1] < 0.0) && ((double)intValue5 != param[1])) {
    intValue5 = intValue5 + -1;
  }
  if ((param[2] < 0.0) && ((double)localVar_20 != param[2])) {
    localVar_20 = localVar_20 + -1;
  }
  uintValue6 = intValue5 + *(int32_t *)(intValue1 + 0xde4);
  uintValue15 = localVar_20 + *(int32_t *)(intValue1 + 0xde8);
  uintValue12 = intValue11 + *(int32_t *)(intValue1 + 0xde0);
  uintValue7 = uintValue6 ^ 0x40000000;
  uintValue16 = uintValue15 ^ 0x40000000;
  uintValue13 = uintValue12 ^ 0x40000000;
  byteValue4 = (uint8_t)intValue10;
  uintValue17 = *(uint32_t *)igi_ptr((uintptr_t)(&globalData_00548060 +
                    ((((intptr_t)uintValue7 >> (byteValue4 & 0x1f) & 1U) << 1 | (intptr_t)uintValue13 >> (byteValue4 & 0x1f) & 1U)
                    + uintValue3 * 8) * 4)) | ((int32_t)uintValue16 >> (byteValue4 & 0x1f) & 1U) << 2;
  byteValue4 = *(uint8_t *)(intValue14 + 0x18) & (uint8_t)(1 << ((uint8_t)uintValue17 & 0x1f));
  for (; (byteValue4 != 0 && (depth < 0x10)); depth = depth + 1) {
    uintValue2 = (uint32_t)*(uint8_t *)(uintValue17 + 0x10 + intValue14);
    if (uintValue3 < 4) {
      uintValue8 = (uintValue2 ^ uintValue3) & 4;
      uintValue3 = uintValue2 + uintValue3 & 3;
    }
    else {
      uintValue8 = uintValue3 - (uintValue2 & 3) & 3;
      uintValue3 = (uintValue2 ^ uintValue3) & 4;
    }
    uintValue3 = uintValue8 + uintValue3;
    intValue14 = (uint32_t)*(uint16_t *)(intValue14 + uintValue17 * 2) * 0x20 + *(int32_t *)(intValue1 + 0xc);
    intValue9 = intValue9 >> 1;
    intValue10 = intValue10 + -1;
    byteValue4 = (uint8_t)intValue10;
    uintValue17 = ((int32_t)uintValue16 >> (byteValue4 & 0x1f) & 1U) << 2 |
             *(uint32_t *)igi_ptr((uintptr_t)(&globalData_00548060 +
                      ((((intptr_t)uintValue7 >> (byteValue4 & 0x1f) & 1U) << 1 |
                       (intptr_t)uintValue13 >> (byteValue4 & 0x1f) & 1U) + uintValue3 * 8) * 4));
    byteValue4 = *(uint8_t *)(intValue14 + 0x18) & (uint8_t)(1 << ((uint8_t)uintValue17 & 0x1f));
  }
  intValue1 = count[7];
  uintValue17 = ~((0x40000000 >> ((char)depth - 1U & 0x1f)) - 1U);
  localVar_18 = (double)(int32_t)(((uintValue17 & uintValue12) - *(int32_t *)(intValue1 + 0xde0)) + intValue9);
  localVar_10 = (double)(int32_t)(((uintValue17 & uintValue6) - *(int32_t *)(intValue1 + 0xde4)) + intValue9);
  localVar_8 = (double)(int32_t)(((uintValue17 & uintValue15) - *(int32_t *)(intValue1 + 0xde8)) + intValue9);
  Coll_LeafPointInside(*(uint32_t *)(intValue14 + 0x1c),&localVar_18,param,depth,&param,uintValue3);
  return (void *)igi_guest_ptr((uint32_t)(*(uint32_t *)(uintptr_t)(int64_t)((count[7] + 0xd3c + (int32_t)param * 4))));

}
