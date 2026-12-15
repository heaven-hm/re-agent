/*
 * Project I.G.I. (2000) - decompiled function 004DC640
 *
 * Name      : SectorObject_GetBounds
 * Module    : object
 * Signature : void SectorObject_GetBounds(int32_t *parameter1,float *parameter2,float *parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_GetBounds(int32_t *parameter1,float *parameter2,float *parameter3)
{
  float floatValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  uint32_t *unsignedPointer13;
  float *floatPointer14;
  float *floatPointer15;
  float *floatPointer16;
  float *floatPointer17;
  int32_t integerValue18;
  int32_t *localValue_58;
  int32_t localValue_54;
  int32_t *localValue_50;
  int32_t localValue_4c;
  int32_t localValue_18;
  int32_t *localValue_14;
  int32_t localValue_10;
  int32_t localValue_8;
  int32_t localValue_4;

  if (((parameter1[0x52] == 0) || (pointerValue2 = *(int32_t **)(parameter1[0x52] + 8), *pointerValue2 == 0)) ||
     (pointerValue2 == (int32_t *)0x0)) {
    if ((int32_t *)parameter1[0x1b] != (int32_t *)0x0) {
      integerValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)parameter1[0x1b] + 0xc) + 0xc);
      *parameter2 = *(float *)(integerValue3 + 0x50);
      parameter2[1] = *(float *)(integerValue3 + 0x54);
      parameter2[2] = *(float *)(integerValue3 + 0x58);
      *parameter3 = *(float *)(integerValue3 + 0x78);
      return;
    }
  }
  else {
    Pool_Init(&localValue_18,0x10,1000,0);
    pointerValue2 = parameter1;
    do {
      if (pointerValue2 == (int32_t *)0x0) break;
      integerValue3 = *(int32_t *)(*(int32_t *)(*(int32_t *)pointerValue2[0x1b] + 0xc) + 0xc);
      unsignedPointer13 = (uint32_t *)(localValue_14[localValue_10] * localValue_8 + localValue_18);
      *(int32_t *)(localValue_4 + (int32_t)unsignedPointer13) = localValue_10;
      localValue_10 = localValue_10 + 1;
      *unsignedPointer13 = *(uint32_t *)(integerValue3 + 0x50);
      unsignedPointer13[1] = *(uint32_t *)(integerValue3 + 0x54);
      unsignedPointer13[2] = *(uint32_t *)(integerValue3 + 0x58);
      unsignedPointer13[3] = *(uint32_t *)(integerValue3 + 0x5c);
      if (pointerValue2[0x3a] != 0) {
        SectorObject_AddChildSpheres(&localValue_18,pointerValue2[0x3a]);
      }
      if (pointerValue2 == parameter1) {
        if (pointerValue2[0x52] == 0) break;
        pointerValue2 = *(int32_t **)(pointerValue2[0x52] + 8);
        integerValue3 = *pointerValue2;
      }
      else {
        pointerValue2 = (int32_t *)*pointerValue2;
        if (pointerValue2 == (int32_t *)0x0) break;
        integerValue3 = *pointerValue2;
      }
    } while (integerValue3 != 0);
    if (1 < localValue_10) {
      floatPointer14 = parameter2;
      floatPointer17 = parameter2;
      do {
        parameter1 = (int32_t *)0x7f7fffff;
        localValue_54 = 0;
        if (localValue_10 < 1) {
label_004dc89f:
          if (floatPointer14[3] <= (float)parameter1 + floatPointer17[3]) {
            if (floatPointer17[3] <= (float)parameter1 + floatPointer14[3]) {
              floatValue1 = *floatPointer17 - *floatPointer14;
              floatValue6 = floatPointer17[1] - floatPointer14[1];
              floatValue7 = floatPointer17[2] - floatPointer14[2];
              floatValue8 = SQRT(floatValue7 * floatValue7 + floatValue6 * floatValue6 + floatValue1 * floatValue1);
              floatValue9 = floatPointer14[3] / floatValue8;
              floatValue11 = -(floatValue1 * floatValue9) + *floatPointer14;
              floatValue12 = -(floatValue6 * floatValue9) + floatPointer14[1];
              floatValue10 = -(floatValue9 * floatValue7) + floatPointer14[2];
              floatValue8 = floatPointer17[3] / floatValue8;
              floatValue9 = floatValue1 * floatValue8 + *floatPointer17;
              floatValue6 = floatValue6 * floatValue8 + floatPointer17[1];
              floatValue1 = floatValue8 * floatValue7 + floatPointer17[2];
              floatValue11 = (floatValue9 - floatValue11) * 0.5 + floatValue11;
              *floatPointer14 = floatValue11;
              floatValue12 = (floatValue6 - floatValue12) * 0.5 + floatValue12;
              floatPointer14[1] = floatValue12;
              floatValue10 = (floatValue1 - floatValue10) * 0.5 + floatValue10;
              floatValue1 = floatValue1 - floatValue10;
              floatPointer14[2] = floatValue10;
              floatValue6 = floatValue6 - floatValue12;
              floatValue9 = floatValue9 - floatValue11;
              floatPointer14[3] = SQRT(floatValue1 * floatValue1 + floatValue6 * floatValue6 + floatValue9 * floatValue9);
              integerValue3 = *(int32_t *)(localValue_4 + (int32_t)floatPointer17);
              if (integerValue3 != localValue_10 + -1) {
                integerValue18 = localValue_14[localValue_10 + -1] * localValue_8 + localValue_18;
                integerValue4 = localValue_14[integerValue3];
                integerValue5 = *(int32_t *)(integerValue18 + localValue_4);
                localValue_14[integerValue3] = localValue_14[integerValue5];
                localValue_14[integerValue5] = integerValue4;
                *(int32_t *)(integerValue18 + localValue_4) = integerValue3;
              }
            }
            else {
              integerValue3 = *(int32_t *)((int32_t)floatPointer14 + localValue_4);
              if (integerValue3 != localValue_10 + -1) {
                integerValue18 = localValue_14[localValue_10 + -1] * localValue_8 + localValue_18;
                integerValue4 = localValue_14[integerValue3];
                integerValue5 = *(int32_t *)(integerValue18 + localValue_4);
                localValue_14[integerValue3] = localValue_14[integerValue5];
                localValue_14[integerValue5] = integerValue4;
                *(int32_t *)(integerValue18 + localValue_4) = integerValue3;
              }
            }
          }
          else {
            integerValue3 = *(int32_t *)(localValue_4 + (int32_t)floatPointer17);
            if (integerValue3 != localValue_10 + -1) {
              integerValue4 = localValue_14[integerValue3];
              integerValue18 = localValue_14[localValue_10 + -1] * localValue_8 + localValue_18;
              integerValue5 = *(int32_t *)(integerValue18 + localValue_4);
              localValue_14[integerValue3] = localValue_14[integerValue5];
              localValue_14[integerValue5] = integerValue4;
              *(int32_t *)(integerValue18 + localValue_4) = integerValue3;
            }
          }
        }
        else {
          localValue_50 = localValue_14;
          do {
            localValue_4c = 0;
            localValue_58 = localValue_14;
            do {
              if (localValue_54 != localValue_4c) {
                floatPointer15 = (float *)(localValue_8 * *localValue_50 + localValue_18);
                floatPointer16 = (float *)(*localValue_58 * localValue_8 + localValue_18);
                floatValue1 = SQRT((floatPointer16[2] - floatPointer15[2]) * (floatPointer16[2] - floatPointer15[2]) +
                             (floatPointer16[1] - floatPointer15[1]) * (floatPointer16[1] - floatPointer15[1]) +
                             (*floatPointer16 - *floatPointer15) * (*floatPointer16 - *floatPointer15));
                if (floatValue1 < (float)parameter1) {
                  floatPointer14 = floatPointer15;
                  floatPointer17 = floatPointer16;
                  parameter1 = (int32_t *)floatValue1;
                }
              }
              localValue_4c = localValue_4c + 1;
              localValue_58 = localValue_58 + 1;
            } while (localValue_4c < localValue_10);
            localValue_54 = localValue_54 + 1;
            localValue_50 = localValue_50 + 1;
          } while (localValue_54 < localValue_10);
          if ((float)parameter1 != 0.0) goto label_004dc89f;
          if (floatPointer14[3] <= floatPointer17[3]) {
            floatValue1 = floatPointer17[3];
          }
          else {
            floatValue1 = floatPointer14[3];
          }
          floatPointer14[3] = floatValue1;
          integerValue3 = *(int32_t *)(localValue_4 + (int32_t)floatPointer17);
          if (integerValue3 != localValue_10 + -1) {
            integerValue18 = localValue_14[localValue_10 + -1] * localValue_8 + localValue_18;
            integerValue4 = localValue_14[integerValue3];
            integerValue5 = *(int32_t *)(integerValue18 + localValue_4);
            localValue_14[integerValue3] = localValue_14[integerValue5];
            localValue_14[integerValue5] = integerValue4;
            *(int32_t *)(integerValue18 + localValue_4) = integerValue3;
          }
        }
        localValue_10 = localValue_10 + -1;
      } while (1 < localValue_10);
    }
    floatPointer14 = (float *)(*localValue_14 * localValue_8 + localValue_18);
    localValue_10 = localValue_10 + -1;
    *parameter2 = *floatPointer14;
    parameter2[1] = floatPointer14[1];
    parameter2[2] = floatPointer14[2];
    *parameter3 = floatPointer14[3];
    integerValue3 = *(int32_t *)((int32_t)floatPointer14 + localValue_4);
    if (integerValue3 != localValue_10) {
      localValue_18 = localValue_14[localValue_10] * localValue_8 + localValue_18;
      integerValue4 = localValue_14[integerValue3];
      integerValue5 = *(int32_t *)(localValue_18 + localValue_4);
      localValue_14[integerValue3] = localValue_14[integerValue5];
      localValue_14[integerValue5] = integerValue4;
      *(int32_t *)(localValue_18 + localValue_4) = integerValue3;
    }
    Pool_Free(&localValue_18);
  }
  return;
}
