/*
 * Project I.G.I. (2000) - decompiled function 004CB810
 *
 * Name      : Coll_GetHitMaterial
 * Module    : physics
 * Signature : unsigned int Coll_GetHitMaterial(Terrain * terrain, const Vec3d * vec3D)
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

unsigned int Coll_GetHitMaterial(Terrain * terrain, const Vec3d * vec3D)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(terrain));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  int64_t longValue1;
  float floatValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t intValue5;
  uint8_t byteValue6;
  uint8_t byteValue7;
  int32_t entryOffset;
  int32_t intValue9;
  int32_t intValue10;
  int32_t intValue11;
  int32_t * localVar_18;
  int32_t localVar_14;
  uint32_t localVar_10;
  int32_t localVar_8;

  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
    Coll_SendEventAll(task,0xd,0,param,0x20000000);
  }
  localVar_10 = 0;
  localVar_14 = globalData_00b97df8 + -1;
  if (-1 < localVar_14) {
    localVar_18 = (int32_t *)(&globalData_00b97da0 + localVar_14 * 4);
    do {
      entryOffset = *localVar_18 * 0x30;
      doubleValue3 = (*param - *(double *)(&globalData_00ba5098 + entryOffset)) *
              (double)*(float *)(&globalData_00ba5090 + entryOffset);
      floatValue2 = (float)(((long double)param[1] - (long double)*(double *)(&globalData_00ba50a0 + entryOffset)) *
                     (long double)*(float *)(&globalData_00ba5090 + entryOffset));
      longValue1 = (int64_t)ROUND(doubleValue3);
      localVar_8 = (int32_t)longValue1;
      intValue5 = localVar_8;
      localVar_8 = (int32_t)(int64_t)ROUND(floatValue2);
      byteValue6 = (uint8_t)longValue1;
      doubleValue3 = doubleValue3 - (double)intValue5;
      intValue10 = *(int32_t *)(&globalData_00ba50a8 + entryOffset) +
               (localVar_8 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + entryOffset) & 0x1f));
      intValue11 = intValue5 + 1 >> 3;
      doubleValue4 = (double)(*(uint8_t *)((intValue5 >> 3) + intValue10) >> (byteValue6 & 7) & 1);
      byteValue7 = (uint8_t)(intValue5 + 1) & 7;
      intValue9 = (localVar_8 + 1 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + entryOffset) & 0x1f)) +
              *(int32_t *)(&globalData_00ba50a8 + entryOffset);
      byteValue6 = *(uint8_t *)((intValue5 >> 3) + intValue9) >> (byteValue6 & 7) & 1;
      doubleValue4 = ((double)(*(uint8_t *)(intValue11 + intValue10) >> byteValue7 & 1) - doubleValue4) * doubleValue3 + doubleValue4;
      if (0.30000001192092896 <=
          ((((double)(*(uint8_t *)(intValue11 + intValue9) >> byteValue7 & 1) - (double)byteValue6) * doubleValue3 +
           (double)byteValue6) - doubleValue4) * ((double)floatValue2 - (double)localVar_8) + doubleValue4) {
        localVar_10 = (uint32_t)(uint8_t)(&globalData_00ba5080)[entryOffset];
        break;
      }
      localVar_14 = localVar_14 + -1;
      localVar_18 = localVar_18 + -1;
    } while (-1 < localVar_14);
  }
  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
  }
  return (unsigned int)((&globalData_00c28fe0)[localVar_10 * 900]);

}
