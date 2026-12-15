/*
 * Project I.G.I. (2000) - decompiled function 0044A1D0
 *
 * Name      : GlassShatter_Spawn
 * Module    : glassshatter
 * Signature : void GlassShatter_Spawn(int32_t *parameter1,float *parameter2,double *parameter3,float *parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_Spawn(int32_t *parameter1,float *parameter2,double *parameter3,float *parameter4,int32_t parameter5)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  int32_t *pointerValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  uint32_t unsignedValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  float *floatPointer14;
  double *doublePointer15;
  float *floatPointer16;
  uint32_t *unsignedPointer17;
  float *floatPointer18;
  long double floatValue19;
  long double floatValue20;

  integerValue13 = *(int32_t *)(*(int32_t *)(*parameter1 + 0xc) + 0xc);
  unsignedValue11 = Script_FormatString(globalData_0057c240,0);
  integerValue12 = Object_Create(unsignedValue11);
  globalData_0057c244 = 0;
  pointerValue7 = *(int32_t **)(integerValue13 + 0x2c);
  if (*pointerValue7 != 0) {
    floatPointer14 = (float *)(integerValue12 + 0x6c);
    *floatPointer14 = *parameter2;
    *(float *)(integerValue12 + 0x70) = parameter2[1];
    *(float *)(integerValue12 + 0x74) = parameter2[2];
    floatValue8 = 10.0 / SQRT(*(float *)(integerValue12 + 0x74) * *(float *)(integerValue12 + 0x74) +
                        *(float *)(integerValue12 + 0x70) * *(float *)(integerValue12 + 0x70) + *floatPointer14 * *floatPointer14)
    ;
    floatValue9 = *floatPointer14 * floatValue8;
    *floatPointer14 = floatValue9;
    floatValue10 = *(float *)(integerValue12 + 0x70) * floatValue8;
    *(float *)(integerValue12 + 0x70) = floatValue10;
    floatValue8 = floatValue8 * *(float *)(integerValue12 + 0x74);
    *(float *)(integerValue12 + 0x74) = floatValue8;
    floatValue1 = parameter4[7];
    floatValue2 = parameter4[4];
    floatValue3 = parameter4[1];
    floatValue4 = parameter4[2];
    floatValue5 = parameter4[8];
    floatValue6 = parameter4[5];
    *floatPointer14 = floatValue9 * *parameter4 + floatValue10 * parameter4[3] + floatValue8 * parameter4[6];
    *(float *)(integerValue12 + 0x70) = floatValue9 * floatValue3 + floatValue10 * floatValue2 + floatValue8 * floatValue1;
    *(float *)(integerValue12 + 0x74) = floatValue10 * floatValue6 + floatValue8 * floatValue5 + floatValue9 * floatValue4;
    doublePointer15 = parameter3;
    unsignedPointer17 = (uint32_t *)(integerValue12 + 0x78);
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer17 = *(uint32_t *)doublePointer15;
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      unsignedPointer17 = unsignedPointer17 + 1;
    }
    floatPointer14 = parameter4;
    floatPointer16 = (float *)(integerValue12 + 0x90);
    for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *floatPointer16 = *floatPointer14;
      floatPointer14 = floatPointer14 + 1;
      floatPointer16 = floatPointer16 + 1;
    }
    *(int32_t **)(integerValue12 + 0x68) = parameter1;
    *(uint32_t *)(integerValue12 + 0xbc) = 0x1e;
    _globalData_0057c270 = (float)((long double)*(double *)(parameter5 + 8) - (long double)*parameter3);
    _globalData_0057c274 = (float)((long double)*(double *)(parameter5 + 0x10) - (long double)parameter3[1]);
    floatValue19 = (long double)*(double *)(parameter5 + 0x18) - (long double)parameter3[2];
    _globalData_0057c278 = (float)floatValue19;
    floatValue1 = _globalData_0057c278 * parameter4[7];
    floatValue2 = _globalData_0057c270 * parameter4[1];
    _globalData_0057c278 =
         _globalData_0057c274 * parameter4[5] + _globalData_0057c278 * parameter4[8] + _globalData_0057c270 * parameter4[2];
    _globalData_0057c250 = (float)((long double)*(double *)(parameter5 + 8) - (long double)*parameter3);
    _globalData_0057c254 = (float)((long double)*(double *)(parameter5 + 0x10) - (long double)parameter3[1]);
    floatValue20 = (long double)*(double *)(parameter5 + 0x18) - (long double)parameter3[2];
    _globalData_0057c258 = (float)floatValue20;
    floatValue3 = _globalData_0057c258 * parameter4[7];
    floatValue4 = _globalData_0057c250 * parameter4[1];
    _globalData_0057c258 =
         _globalData_0057c254 * parameter4[5] + _globalData_0057c258 * parameter4[8] + _globalData_0057c250 * parameter4[2];
    _globalData_0057c260 =
         *parameter4 * *(float *)(parameter5 + 0x38) +
         *(float *)(parameter5 + 0x3c) * parameter4[3] + *(float *)(parameter5 + 0x40) * parameter4[6];
    _globalData_0057c264 =
         *(float *)(parameter5 + 0x38) * parameter4[1] +
         *(float *)(parameter5 + 0x3c) * parameter4[4] + *(float *)(parameter5 + 0x40) * parameter4[7];
    globalData_0057c27c = integerValue12 + 0xc0;
    _globalData_0057c268 =
         *(float *)(parameter5 + 0x3c) * parameter4[5] +
         *(float *)(parameter5 + 0x40) * parameter4[8] + parameter4[2] * *(float *)(parameter5 + 0x38);
    _globalData_0057c23c = 0x41200000;
    globalData_0057c228 = string_333_333_333_0053c8e0;
    globalData_0057c26c = integerValue12 + 0x177c0;
    _globalData_0057c250 =
         (float)((long double)_globalData_0057c250 * (long double)*parameter4 +
                (long double)_globalData_0057c254 * (long double)parameter4[3] + floatValue20 * (long double)parameter4[6]);
    _globalData_0057c254 = floatValue4 + _globalData_0057c254 * parameter4[4] + floatValue3;
    globalData_0057c25c = integerValue12;
    _globalData_0057c270 =
         (float)((long double)_globalData_0057c270 * (long double)*parameter4 +
                (long double)_globalData_0057c274 * (long double)parameter4[3] + floatValue19 * (long double)parameter4[6]);
    _globalData_0057c274 = floatValue2 + _globalData_0057c274 * parameter4[4] + floatValue1;
    *(uint32_t *)(integerValue12 + 0xb8) = 0;
    parameter1 = (int32_t *)0x0;
    if (0 < *pointerValue7) {
      do {
        integerValue13 = pointerValue7[4] + (int32_t)parameter1 * 8;
        floatPointer14 = (float *)((uint32_t)*(uint16_t *)(pointerValue7[4] + (int32_t)parameter1 * 8) * 0x10 + pointerValue7[5]);
        floatPointer16 = (float *)((uint32_t)*(uint16_t *)(integerValue13 + 2) * 0x10 + pointerValue7[5]);
        floatPointer18 = (float *)((uint32_t)*(uint16_t *)(integerValue13 + 4) * 0x10 + pointerValue7[5]);
        if (-((floatPointer16[2] - floatPointer14[2]) * (*floatPointer18 - *floatPointer14) -
             (*floatPointer16 - *floatPointer14) * (floatPointer18[2] - floatPointer14[2])) * parameter2[1] +
            ((floatPointer16[1] - floatPointer14[1]) * (*floatPointer18 - *floatPointer14) -
            (*floatPointer16 - *floatPointer14) * (floatPointer18[1] - floatPointer14[1])) * parameter2[2] +
            ((floatPointer16[2] - floatPointer14[2]) * (floatPointer18[1] - floatPointer14[1]) -
            (floatPointer16[1] - floatPointer14[1]) * (floatPointer18[2] - floatPointer14[2])) * *parameter2 < 0.0) {
          GlassShatter_AddTri(floatPointer14,floatPointer16,floatPointer18);
        }
        parameter1 = (int32_t *)((int32_t)parameter1 + 1);
      } while ((int32_t)parameter1 < *pointerValue7);
    }
    unsignedValue11 = Game_GetWorld(0,parameter3,parameter4,integerValue12 + 0x177c0,*(uint32_t *)(integerValue12 + 0xb8),0,1,0,0
                           ,0);
    unsignedValue11 = PolyList_New(unsignedValue11);
    *(uint32_t *)(integerValue12 + 0x2b040) = unsignedValue11;
    Env_GlassCrush1(parameter3);
  }
  return;
}
