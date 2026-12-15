/*
 * Project I.G.I. (2000) - decompiled function 004CB810
 *
 * Name      : Coll_GetHitMaterial
 * Module    : physics
 * Signature : uint8_t Coll_GetHitMaterial(uint32_t parameter1,double *parameter2)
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

uint8_t Coll_GetHitMaterial(uint32_t parameter1,double *parameter2)
{
  int64_t longValue1;
  float floatValue2;
  double doubleValue3;
  double doubleValue4;
  int32_t integerValue5;
  uint8_t byteValue6;
  uint8_t byteValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t *localValue_18;
  int32_t localValue_14;
  uint32_t localValue_10;
  int32_t localValue_8;

  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
    Coll_SendEventAll(parameter1,0xd,0,parameter2,0x20000000);
  }
  localValue_10 = 0;
  localValue_14 = globalData_00b97df8 + -1;
  if (-1 < localValue_14) {
    localValue_18 = (int32_t *)(&globalData_00b97da0 + localValue_14 * 4);
    do {
      integerValue8 = *localValue_18 * 0x30;
      doubleValue3 = (*parameter2 - *(double *)(&globalData_00ba5098 + integerValue8)) *
              (double)*(float *)(&globalData_00ba5090 + integerValue8);
      floatValue2 = (float)(((long double)parameter2[1] - (long double)*(double *)(&globalData_00ba50a0 + integerValue8)) *
                     (long double)*(float *)(&globalData_00ba5090 + integerValue8));
      longValue1 = (int64_t)ROUND(doubleValue3);
      localValue_8 = (int32_t)longValue1;
      integerValue5 = localValue_8;
      localValue_8 = (int32_t)(int64_t)ROUND(floatValue2);
      byteValue6 = (uint8_t)longValue1;
      doubleValue3 = doubleValue3 - (double)integerValue5;
      integerValue10 = *(int32_t *)(&globalData_00ba50a8 + integerValue8) +
               (localValue_8 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + integerValue8) & 0x1f));
      integerValue11 = integerValue5 + 1 >> 3;
      doubleValue4 = (double)(*(uint8_t *)((integerValue5 >> 3) + integerValue10) >> (byteValue6 & 7) & 1);
      byteValue7 = (uint8_t)(integerValue5 + 1) & 7;
      integerValue9 = (localValue_8 + 1 << ((uint8_t)*(uint32_t *)(&globalData_00ba508c + integerValue8) & 0x1f)) +
              *(int32_t *)(&globalData_00ba50a8 + integerValue8);
      byteValue6 = *(uint8_t *)((integerValue5 >> 3) + integerValue9) >> (byteValue6 & 7) & 1;
      doubleValue4 = ((double)(*(uint8_t *)(integerValue11 + integerValue10) >> byteValue7 & 1) - doubleValue4) * doubleValue3 + doubleValue4;
      if (0.30000001192092896 <=
          ((((double)(*(uint8_t *)(integerValue11 + integerValue9) >> byteValue7 & 1) - (double)byteValue6) * doubleValue3 +
           (double)byteValue6) - doubleValue4) * ((double)floatValue2 - (double)localValue_8) + doubleValue4) {
        localValue_10 = (uint32_t)(uint8_t)(&globalData_00ba5080)[integerValue8];
        break;
      }
      localValue_14 = localValue_14 + -1;
      localValue_18 = localValue_18 + -1;
    } while (-1 < localValue_14);
  }
  if (globalData_00b97d20 == 0) {
    Coll_ResetMods();
  }
  return (&globalData_00c28fe0)[localValue_10 * 900];
}
