/*
 * Project I.G.I. (2000) - decompiled function 00502740
 *
 * Name      : SplineObj_Changed
 * Module    : anim
 * Signature : void SplineObj_Changed(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Changed(int32_t parameter1,char *parameter2)
{
  int32_t *pointerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  int32_t integerValue11;
  uint16_t unsignedValue15;
  int32_t integerValue12;
  int32_t integerValue13;
  uint16_t extraOutputRegister;
  uint32_t unsignedValue14;
  int32_t integerValue16;
  float *floatPointer17;
  float *floatPointer18;
  uint32_t *unsignedPointer19;
  long double floatValue20;
  long double floatValue21;
  long double floatValue22;
  float localValue_90;
  float localValue_8c [4];
  float localValue_7c;
  float localValue_78;
  float localValue_74;
  float localValue_70;
  float localValue_6c;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  float localValue_48;
  float localValue_44;
  int32_t localValue_40;
  float localValue_3c [4];
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  int32_t localValue_18;
  float localValue_14;
  float localValue_10;

  if ((parameter2 != (char *)0x0) && (*parameter2 != '\0')) {
    *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(parameter1 + 0x2c);
    *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(parameter1 + 0x30);
    *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(parameter1 + 0x34);
    *(uint32_t *)(parameter1 + 0x48) = *(uint32_t *)(parameter1 + 0x44);
  }
  localValue_90 = *(float *)(parameter1 + 0x44);
  if (localValue_90 != *(float *)(parameter1 + 0x48)) {
    integerValue11 = Task_FindChild(parameter1,globalData_00a7a620);
    if (integerValue11 != 0) {
      Matrix_SetRotZ(&localValue_64,*(float *)(parameter1 + 0x44) - *(float *)(parameter1 + 0x48));
      integerValue13 = integerValue11;
      do {
        floatValue20 = (long double)*(double *)(integerValue13 + 0xf8) - (long double)*(double *)(integerValue11 + 0xf8);
        floatValue21 = (long double)*(double *)(integerValue13 + 0x100) - (long double)*(double *)(integerValue11 + 0x100);
        floatValue22 = (long double)*(double *)(integerValue13 + 0x108) - (long double)*(double *)(integerValue11 + 0x108);
        floatPointer18 = (float *)(integerValue13 + 0x110);
        localValue_14 = (float)((long double)localValue_64 * floatValue20 +
                          (long double)localValue_60 * floatValue21 + (long double)localValue_5c * floatValue22);
        localValue_10 = (float)((long double)localValue_58 * floatValue20 +
                          (long double)localValue_54 * floatValue21 + (long double)localValue_50 * floatValue22);
        *(double *)(integerValue13 + 0xf8) = (double)(localValue_14 + (float)*(double *)(integerValue11 + 0xf8));
        *(double *)(integerValue13 + 0x100) = (double)(localValue_10 + (float)*(double *)(integerValue11 + 0x100));
        *(double *)(integerValue13 + 0x108) =
             (double)((long double)localValue_4c * floatValue20 +
                      (long double)localValue_48 * floatValue21 + (long double)localValue_44 * floatValue22 +
                     (long double)*(double *)(integerValue11 + 0x108));
        localValue_3c[0] = localValue_58 * *(float *)(integerValue13 + 0x114) +
                      localValue_4c * *(float *)(integerValue13 + 0x118) + localValue_64 * *floatPointer18;
        localValue_3c[1] = localValue_54 * *(float *)(integerValue13 + 0x114) +
                      localValue_48 * *(float *)(integerValue13 + 0x118) + localValue_60 * *floatPointer18;
        localValue_3c[2] = localValue_50 * *(float *)(integerValue13 + 0x114) +
                      localValue_44 * *(float *)(integerValue13 + 0x118) + localValue_5c * *floatPointer18;
        integerValue12 = *(int32_t *)(integerValue13 + 0x134) + 1 + localValue_40;
        localValue_18 = integerValue12;
        localValue_3c[3] = localValue_58 * *(float *)(integerValue13 + 0x120) +
                      localValue_4c * *(float *)(integerValue13 + 0x124) + localValue_64 * *(float *)(integerValue13 + 0x11c);
        localValue_2c = localValue_54 * *(float *)(integerValue13 + 0x120) +
                   localValue_48 * *(float *)(integerValue13 + 0x124) + localValue_60 * *(float *)(integerValue13 + 0x11c);
        localValue_28 = localValue_50 * *(float *)(integerValue13 + 0x120) +
                   localValue_44 * *(float *)(integerValue13 + 0x124) + localValue_5c * *(float *)(integerValue13 + 0x11c);
        localValue_24 = localValue_64 * *(float *)(integerValue13 + 0x128) +
                   localValue_58 * *(float *)(integerValue13 + 300) + localValue_4c * *(float *)(integerValue13 + 0x130);
        localValue_20 = localValue_60 * *(float *)(integerValue13 + 0x128) +
                   localValue_54 * *(float *)(integerValue13 + 300) + localValue_48 * *(float *)(integerValue13 + 0x130);
        localValue_1c = localValue_5c * *(float *)(integerValue13 + 0x128) +
                   localValue_50 * *(float *)(integerValue13 + 300) + localValue_44 * *(float *)(integerValue13 + 0x130);
        floatPointer17 = localValue_3c;
        for (integerValue16 = 10; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
          *floatPointer18 = *floatPointer17;
          floatPointer17 = floatPointer17 + 1;
          floatPointer18 = floatPointer18 + 1;
        }
        if (1000 < integerValue12) {
          localValue_8c[0] = localValue_3c[0];
          localValue_8c[1] = localValue_3c[1];
          localValue_8c[2] = localValue_3c[2];
          if (((localValue_3c[0] != 0.0) || (localValue_3c[1] != 0.0)) || (localValue_3c[2] != 0.0)) {
            floatValue2 = 1.0 / SQRT(localValue_3c[2] * localValue_3c[2] +
                               localValue_3c[1] * localValue_3c[1] + localValue_3c[0] * localValue_3c[0]);
            localValue_8c[0] = localValue_3c[0] * floatValue2;
            localValue_8c[1] = localValue_3c[1] * floatValue2;
            localValue_8c[2] = localValue_3c[2] * floatValue2;
          }
          localValue_8c[3] = localValue_20 * localValue_3c[2] - localValue_1c * localValue_3c[1];
          localValue_7c = -(localValue_24 * localValue_3c[2] - localValue_1c * localValue_3c[0]);
          localValue_78 = localValue_24 * localValue_3c[1] - localValue_20 * localValue_3c[0];
          localValue_74 = localValue_78 * localValue_8c[1] - localValue_7c * localValue_8c[2];
          localValue_70 = -(localValue_78 * localValue_8c[0] - localValue_8c[3] * localValue_8c[2]);
          localValue_6c = localValue_7c * localValue_8c[0] - localValue_8c[3] * localValue_8c[1];
          unsignedValue15 = (uint16_t)((uint32_t)localValue_74 >> 0x10);
          if (((localValue_8c[3] != 0.0) || (localValue_7c != 0.0)) || (localValue_78 != 0.0)) {
            floatValue2 = 1.0 / SQRT(localValue_8c[3] * localValue_8c[3] + localValue_7c * localValue_7c + localValue_78 * localValue_78
                              );
            localValue_8c[3] = localValue_8c[3] * floatValue2;
            localValue_7c = localValue_7c * floatValue2;
            localValue_78 = localValue_78 * floatValue2;
          }
          integerValue12 = (uint32_t)unsignedValue15 << 0x10;
          if (((localValue_74 != 0.0) || (integerValue12 = (uint32_t)unsignedValue15 << 0x10, localValue_70 != 0.0)) ||
             (integerValue12 = (uint32_t)unsignedValue15 << 0x10, localValue_6c != 0.0)) {
            floatValue2 = 1.0 / SQRT(localValue_70 * localValue_70 + localValue_74 * localValue_74 + localValue_6c * localValue_6c);
            localValue_74 = localValue_74 * floatValue2;
            localValue_70 = localValue_70 * floatValue2;
            localValue_6c = localValue_6c * floatValue2;
          }
          floatPointer18 = localValue_8c;
          floatPointer17 = localValue_3c;
          for (integerValue16 = 10; integerValue16 != 0; integerValue16 = integerValue16 + -1) {
            *floatPointer17 = *floatPointer18;
            floatPointer18 = floatPointer18 + 1;
            floatPointer17 = floatPointer17 + 1;
          }
          localValue_18 = 0;
        }
        integerValue13 = Task_FindNext(integerValue13,((uint32_t)(((uint64_t)((int16_t)((uint32_t)integerValue12 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      } while (integerValue13 != 0);
    }
    localValue_90 = *(float *)(parameter1 + 0x44);
    *(float *)(parameter1 + 0x48) = localValue_90;
  }
  if (((*(float *)(parameter1 + 0x2c) != *(float *)(parameter1 + 0x38)) ||
      (*(float *)(parameter1 + 0x30) != *(float *)(parameter1 + 0x3c))) ||
     (*(float *)(parameter1 + 0x34) != *(float *)(parameter1 + 0x40))) {
    floatValue2 = *(float *)(parameter1 + 0x2c) - *(float *)(parameter1 + 0x38);
    floatValue3 = *(float *)(parameter1 + 0x30) - *(float *)(parameter1 + 0x3c);
    floatValue4 = *(float *)(parameter1 + 0x34) - *(float *)(parameter1 + 0x40);
    Matrix_SetRotZ(localValue_8c,localValue_90);
    floatValue5 = localValue_8c[2] * floatValue4;
    floatValue7 = localValue_8c[1] * floatValue3;
    floatValue6 = localValue_8c[0] * floatValue2;
    floatValue8 = localValue_78 * floatValue4;
    floatValue10 = localValue_7c * floatValue3;
    floatValue9 = localValue_8c[3] * floatValue2;
    floatValue4 = localValue_6c * floatValue4;
    floatValue3 = localValue_70 * floatValue3;
    floatValue2 = localValue_74 * floatValue2;
    for (integerValue11 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))); integerValue11 != 0;
        integerValue11 = Task_FindNext(integerValue11,globalData_00a7a620)) {
      *(double *)(integerValue11 + 0xf8) =
           (double)(floatValue6 + floatValue7 + floatValue5 + (float)*(double *)(integerValue11 + 0xf8));
      *(double *)(integerValue11 + 0x100) =
           (double)(floatValue9 + floatValue10 + floatValue8 + (float)*(double *)(integerValue11 + 0x100));
      *(double *)(integerValue11 + 0x108) =
           (double)(floatValue2 + floatValue3 + floatValue4 + (float)*(double *)(integerValue11 + 0x108));
    }
    *(uint32_t *)(parameter1 + 0x38) = *(uint32_t *)(parameter1 + 0x2c);
    *(uint32_t *)(parameter1 + 0x3c) = *(uint32_t *)(parameter1 + 0x30);
    *(uint32_t *)(parameter1 + 0x40) = *(uint32_t *)(parameter1 + 0x34);
  }
  if (*(int32_t *)(parameter1 + 0x20) < 0) {
    *(uint32_t *)(parameter1 + 0x20) = 0;
  }
  if (((parameter2 == (char *)0x0) || (*parameter2 == '\0')) &&
     ((unsignedPointer19 = *(uint32_t **)(parameter1 + 8), *unsignedPointer19 != 0 && (unsignedPointer19 != (uint32_t *)0x0)))) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer19;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue14 = 0;
      }
      else {
        unsignedValue14 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue14;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue14 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue14 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer19[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue14 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer19[7]])
                  (unsignedPointer19,parameter2);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer19 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer19 != (uint32_t *)0x0);
  }
  return;
}
