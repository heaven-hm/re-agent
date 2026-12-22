/*
 * Project I.G.I. (2000) - decompiled function 004DF500
 *
 * Name      : SectorObject_CalcBounds
 * Module    : object
 * Signature : void SectorObject_CalcBounds(SectorObject * sectorObject, float * floatPtr, float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_CalcBounds(SectorObject * sectorObject, float * floatPtr, float * floatPtr2)
{
  double sectorObj = (double)igi_guest_addr((const void *)(sectorObject));
  float * center = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * radius = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float floatValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  uint32_t * uintPtr13;
  float * floatPtr14;
  float * floatPtr15;
  float * floatPtr16;
  float * floatPtr17;
  int32_t intValue18;
  int32_t * localVar_58;
  int32_t localVar_54;
  int32_t * localVar_50;
  int32_t localVar_4c;
  int32_t localVar_18;
  int32_t * localVar_14;
  int32_t localVar_10;
  int32_t localVar_8;
  int32_t localVar_4;

  if (((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)sectorObj + 0x148)) == 0) ||
      (ptrVal2 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)sectorObj + 0x148)) + 8)), *ptrVal2 == 0)) ||
     (ptrVal2 == (int32_t *)0x0)) {
    if (*(int32_t **)(uintptr_t)(int64_t)(((int32_t)sectorObj + 0x6c)) != (int32_t *)0x0) {
      intValue3 = *(int32_t *)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)(**(int32_t **)((intptr_t)sectorObj + 0x6c) + 0xc)) + 0xc));
      *center = *(float *)(intValue3 + 0x50);
      center[1] = *(float *)(intValue3 + 0x54);
      center[2] = *(float *)(intValue3 + 0x58);
      *radius = *(float *)(intValue3 + 0x5c);
      return;
    }
  }
  else {
    Pool_Init(&localVar_18,0x10,1000,0);
    if ((*(int32_t *)(uintptr_t)(int64_t)(((int32_t)sectorObj + 0x148)) != 0) &&
       (ptrVal2 = *(int32_t **)(uintptr_t)(int64_t)((*(int32_t *)igi_ptr((uintptr_t)((intptr_t)sectorObj + 0x148)) + 8)), *ptrVal2 != 0)) {
      while (ptrVal2 != (int32_t *)0x0) {
        intValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)ptrVal2[0x1b] + 0xc) + 0xc);
        uintPtr13 = (uint32_t *)(localVar_14[localVar_10] * localVar_8 + localVar_18);
        *(int32_t *)igi_ptr((uintptr_t)(localVar_4 + (intptr_t)uintPtr13)) = localVar_10;
        localVar_10 = localVar_10 + 1;
        *uintPtr13 = *(uint32_t *)(intValue3 + 0x50);
        uintPtr13[1] = *(uint32_t *)(intValue3 + 0x54);
        uintPtr13[2] = *(uint32_t *)(intValue3 + 0x58);
        uintPtr13[3] = *(uint32_t *)(intValue3 + 0x5c);
        if (ptrVal2[0x3a] != 0) {
          SectorObject_AddChildSpheres((Pool *)(uintptr_t)(&localVar_18), (Task *)(uintptr_t)(ptrVal2[0x3a]));
        }
        ptrVal2 = (int32_t *)*ptrVal2;
        if ((ptrVal2 == (int32_t *)0x0) || (*ptrVal2 == 0)) break;
      }
    }
    if (1 < localVar_10) {
      floatPtr14 = center;
      floatPtr17 = center;
      do {
        sectorObj = 3.4028235e+38;
        localVar_54 = 0;
        if (localVar_10 < 1) {
label_004df752:
          if (floatPtr14[3] <= sectorObj + floatPtr17[3]) {
            if (floatPtr17[3] <= sectorObj + floatPtr14[3]) {
              floatValue1 = *floatPtr17 - *floatPtr14;
              floatValue6 = floatPtr17[1] - floatPtr14[1];
              floatValue7 = floatPtr17[2] - floatPtr14[2];
              floatValue8 = SQRT(floatValue7 * floatValue7 + floatValue6 * floatValue6 + floatValue1 * floatValue1);
              floatValue9 = floatPtr14[3] / floatValue8;
              floatValue11 = -(floatValue1 * floatValue9) + *floatPtr14;
              floatValue12 = -(floatValue6 * floatValue9) + floatPtr14[1];
              floatValue10 = -(floatValue9 * floatValue7) + floatPtr14[2];
              floatValue8 = floatPtr17[3] / floatValue8;
              floatValue9 = floatValue1 * floatValue8 + *floatPtr17;
              floatValue6 = floatValue6 * floatValue8 + floatPtr17[1];
              floatValue1 = floatValue8 * floatValue7 + floatPtr17[2];
              floatValue11 = (floatValue9 - floatValue11) * 0.5 + floatValue11;
              *floatPtr14 = floatValue11;
              floatValue12 = (floatValue6 - floatValue12) * 0.5 + floatValue12;
              floatPtr14[1] = floatValue12;
              floatValue10 = (floatValue1 - floatValue10) * 0.5 + floatValue10;
              floatValue1 = floatValue1 - floatValue10;
              floatPtr14[2] = floatValue10;
              floatValue6 = floatValue6 - floatValue12;
              floatValue9 = floatValue9 - floatValue11;
              floatPtr14[3] = SQRT(floatValue1 * floatValue1 + floatValue6 * floatValue6 + floatValue9 * floatValue9);
              intValue3 = *(int32_t *)(uintptr_t)(int64_t)((localVar_4 + (int32_t)floatPtr17));
              if (intValue3 != localVar_10 + -1) {
                intValue18 = localVar_14[localVar_10 + -1] * localVar_8 + localVar_18;
                intValue4 = localVar_14[intValue3];
                intValue5 = *(int32_t *)(intValue18 + localVar_4);
                localVar_14[intValue3] = localVar_14[intValue5];
                localVar_14[intValue5] = intValue4;
                *(int32_t *)(intValue18 + localVar_4) = intValue3;
              }
            }
            else {
              intValue3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr14 + localVar_4));
              if (intValue3 != localVar_10 + -1) {
                intValue18 = localVar_14[localVar_10 + -1] * localVar_8 + localVar_18;
                intValue4 = localVar_14[intValue3];
                intValue5 = *(int32_t *)(intValue18 + localVar_4);
                localVar_14[intValue3] = localVar_14[intValue5];
                localVar_14[intValue5] = intValue4;
                *(int32_t *)(intValue18 + localVar_4) = intValue3;
              }
            }
          }
          else {
            intValue3 = *(int32_t *)(uintptr_t)(int64_t)((localVar_4 + (int32_t)floatPtr17));
            if (intValue3 != localVar_10 + -1) {
              intValue4 = localVar_14[intValue3];
              intValue18 = localVar_14[localVar_10 + -1] * localVar_8 + localVar_18;
              intValue5 = *(int32_t *)(intValue18 + localVar_4);
              localVar_14[intValue3] = localVar_14[intValue5];
              localVar_14[intValue5] = intValue4;
              *(int32_t *)(intValue18 + localVar_4) = intValue3;
            }
          }
        }
        else {
          localVar_50 = localVar_14;
          do {
            localVar_4c = 0;
            localVar_58 = localVar_14;
            do {
              if (localVar_54 != localVar_4c) {
                floatPtr15 = (float *)(*localVar_50 * localVar_8 + localVar_18);
                floatPtr16 = (float *)(*localVar_58 * localVar_8 + localVar_18);
                floatValue1 = SQRT((floatPtr16[2] - floatPtr15[2]) * (floatPtr16[2] - floatPtr15[2]) +
                             (floatPtr16[1] - floatPtr15[1]) * (floatPtr16[1] - floatPtr15[1]) +
                             (*floatPtr16 - *floatPtr15) * (*floatPtr16 - *floatPtr15));
                if (floatValue1 < sectorObj) {
                  floatPtr14 = floatPtr15;
                  floatPtr17 = floatPtr16;
                  sectorObj = floatValue1;
                }
              }
              localVar_4c = localVar_4c + 1;
              localVar_58 = localVar_58 + 1;
            } while (localVar_4c < localVar_10);
            localVar_54 = localVar_54 + 1;
            localVar_50 = localVar_50 + 1;
          } while (localVar_54 < localVar_10);
          if (sectorObj != 0.0) goto label_004df752;
          if (floatPtr14[3] <= floatPtr17[3]) {
            floatValue1 = floatPtr17[3];
          }
          else {
            floatValue1 = floatPtr14[3];
          }
          floatPtr14[3] = floatValue1;
          intValue3 = *(int32_t *)(uintptr_t)(int64_t)((localVar_4 + (int32_t)floatPtr17));
          if (intValue3 != localVar_10 + -1) {
            intValue18 = localVar_14[localVar_10 + -1] * localVar_8 + localVar_18;
            intValue4 = localVar_14[intValue3];
            intValue5 = *(int32_t *)(intValue18 + localVar_4);
            localVar_14[intValue3] = localVar_14[intValue5];
            localVar_14[intValue5] = intValue4;
            *(int32_t *)(intValue18 + localVar_4) = intValue3;
          }
        }
        localVar_10 = localVar_10 + -1;
      } while (1 < localVar_10);
    }
    floatPtr14 = (float *)(*localVar_14 * localVar_8 + localVar_18);
    localVar_10 = localVar_10 + -1;
    *center = *floatPtr14;
    center[1] = floatPtr14[1];
    center[2] = floatPtr14[2];
    *radius = floatPtr14[3];
    intValue3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)floatPtr14 + localVar_4));
    if (intValue3 != localVar_10) {
      localVar_18 = localVar_14[localVar_10] * localVar_8 + localVar_18;
      intValue4 = localVar_14[intValue3];
      intValue5 = *(int32_t *)(localVar_18 + localVar_4);
      localVar_14[intValue3] = localVar_14[intValue5];
      localVar_14[intValue5] = intValue4;
      *(int32_t *)(localVar_18 + localVar_4) = intValue3;
    }
    Pool_Free((Pool *)(uintptr_t)(&localVar_18));
  }
  return;

}
