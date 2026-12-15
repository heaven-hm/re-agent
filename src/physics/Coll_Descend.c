/*
 * Project I.G.I. (2000) - decompiled function 004C9A30
 *
 * Name      : Coll_Descend
 * Module    : physics
 * Signature : int32_t Coll_Descend(int32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,int32_t parameter5)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int32_t Coll_Descend(int32_t parameter1,uint32_t *parameter2,uint32_t parameter3,double *parameter4,int32_t parameter5)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  uint8_t byteValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  uint32_t localValue_44;
  uint32_t localValue_40;
  uint32_t localValue_30;
  int32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  uint32_t localValue_1c;
  int32_t localValue_c;

  unsignedPointer2 = parameter2;
  localValue_40 = parameter2[6];
  integerValue1 = *(int32_t *)(parameter2[7] + 0xc);
  localValue_30 = parameter2[1];
  localValue_20 = parameter2[4];
  localValue_28 = *parameter2;
  localValue_44 = parameter2[2];
  localValue_24 = parameter2[3];
  localValue_1c = parameter2[5];
  localValue_c = (int32_t)(int64_t)ROUND(*parameter4);
  integerValue10 = localValue_c;
  unsignedValue4 = *(uint32_t *)(parameter1 + 0x20);
  localValue_c = (int32_t)(int64_t)ROUND(parameter4[1]);
  integerValue7 = localValue_c;
  localValue_c = (int32_t)(int64_t)ROUND(parameter4[2]);
  if ((*parameter4 < 0.0) && ((double)integerValue10 != *parameter4)) {
    integerValue10 = integerValue10 + -1;
  }
  if ((parameter4[1] < 0.0) && ((double)integerValue7 != parameter4[1])) {
    integerValue7 = integerValue7 + -1;
  }
  if ((parameter4[2] < 0.0) && ((double)localValue_c != parameter4[2])) {
    localValue_c = localValue_c + -1;
  }
  unsignedValue11 = integerValue10 + *(int32_t *)(parameter1 + 0xde0);
  unsignedValue8 = integerValue7 + *(int32_t *)(parameter1 + 0xde4);
  unsignedValue5 = localValue_c + *(int32_t *)(parameter1 + 0xde8);
  Coll_ResetMods();
  localValue_2c = 0;
  integerValue10 = 0;
  parameter2 = (uint32_t *)localValue_30;
  parameter4 = (double *)unsignedValue4;
  if (0 < parameter5) {
    do {
      localValue_30 = localValue_30 - 1;
      byteValue3 = (uint8_t)parameter2;
      unsignedValue9 = (int32_t)(unsignedValue8 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      unsignedValue12 = (int32_t)(unsignedValue11 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      unsignedValue6 = (int32_t)(unsignedValue5 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      unsignedValue4 = *(uint32_t *)(&globalData_00548060 + ((unsignedValue9 * 2 | unsignedValue12) + localValue_44 * 8) * 4) | unsignedValue6 * 4;
      if ((*(uint8_t *)(localValue_40 + 0x18) & (uint8_t)(1 << ((uint8_t)unsignedValue4 & 0x1f))) == 0) {
        integerValue10 = localValue_2c;
        break;
      }
      if ((globalData_00b97d20 != 0) && (parameter4 != (double *)0x0)) {
        if ((*(uint8_t *)((int32_t)parameter4 + 0x38) & 0x80) != 0) {
          parameter1 = *(int32_t *)((int32_t)parameter4 + 0x2c);
          do {
            if ((*(uint8_t *)(parameter1 + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c) * 4))
                        (parameter1,*(uint32_t *)(parameter1 + 0x48));
            }
            parameter1 = *(int32_t *)(parameter1 + 0x58);
          } while (parameter1 != 0);
        }
        parameter4 = *(double **)
                   ((int32_t)parameter4 + 0xcU +
                   ((int32_t)unsignedValue5 >> ((uint8_t)localValue_30 - 1 & 0x1f) & 4U |
                    (int32_t)unsignedValue8 >> ((uint8_t)localValue_30 & 0x1f) & 2U | (int32_t)unsignedValue11 >> (byteValue3 & 0x1f) & 1U)
                   * 4);
      }
      localValue_28 = (int32_t)localValue_28 >> 1;
      parameter2 = (uint32_t *)((int32_t)parameter2 - 1);
      localValue_24 = localValue_24 - ((-unsignedValue12 ^ localValue_28) + unsignedValue12);
      localValue_20 = localValue_20 - ((-unsignedValue9 ^ localValue_28) + unsignedValue9);
      unsignedValue9 = (uint32_t)*(uint8_t *)(unsignedValue4 + 0x10 + localValue_40);
      localValue_1c = localValue_1c - ((-unsignedValue6 ^ localValue_28) + unsignedValue6);
      if ((int32_t)localValue_44 < 4) {
        localValue_44 = (localValue_44 + unsignedValue9 & 3) + (unsignedValue9 & 4);
      }
      else {
        localValue_44 = (localValue_44 - unsignedValue9 & 3) + ((unsignedValue9 ^ localValue_44) & 4);
      }
      localValue_40 = (uint32_t)*(uint16_t *)(localValue_40 + unsignedValue4 * 2) * 0x20 + integerValue1;
      integerValue10 = localValue_2c + 1;
      localValue_2c = integerValue10;
    } while (integerValue10 < parameter5);
  }
  unsignedPointer2[2] = localValue_44;
  *unsignedPointer2 = localValue_28;
  unsignedPointer2[1] = (uint32_t)parameter2;
  unsignedPointer2[3] = localValue_24;
  unsignedPointer2[4] = localValue_20;
  unsignedPointer2[5] = localValue_1c;
  unsignedPointer2[6] = localValue_40;
  unsignedPointer2[8] = (uint32_t)parameter4;
  if (6 < globalData_00b97df8) {
    globalData_00b97df8 = 6;
  }
  return integerValue10;
}
