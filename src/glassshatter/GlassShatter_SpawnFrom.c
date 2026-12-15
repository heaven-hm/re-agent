/*
 * Project I.G.I. (2000) - decompiled function 0044BD70
 *
 * Name      : GlassShatter_SpawnFrom
 * Module    : glassshatter
 * Signature : void GlassShatter_SpawnFrom (int32_t *parameter1,float *parameter2,double *parameter3,double *parameter4,uint32_t parameter5, float parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "glassshatter.h"

void GlassShatter_SpawnFrom (int32_t *parameter1,float *parameter2,double *parameter3,double *parameter4,uint32_t parameter5, float parameter6)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t *pointerValue8;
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
  int32_t localValue_28;

  integerValue13 = *(int32_t *)(*(int32_t *)(*parameter1 + 0xc) + 0xc);
  unsignedValue11 = Script_FormatString(globalData_0057c240,0);
  integerValue12 = Object_Create(unsignedValue11);
  globalData_0057c244 = 1;
  pointerValue8 = *(int32_t **)(integerValue13 + 0x2c);
  if (*pointerValue8 != 0) {
    *(float *)(integerValue12 + 0x6c) = (float)((long double)*parameter3 - (long double)*parameter4);
    *(float *)(integerValue12 + 0x70) = (float)((long double)parameter3[1] - (long double)parameter4[1]);
    floatValue19 = (long double)parameter3[2] - (long double)parameter4[2];
    *(float *)(integerValue12 + 0x74) = (float)floatValue19;
    floatValue1 = (float)SQRT(floatValue19 * floatValue19 +
                        (long double)*(float *)(integerValue12 + 0x70) * (long double)*(float *)(integerValue12 + 0x70) +
                        (long double)*(float *)(integerValue12 + 0x6c) * (long double)*(float *)(integerValue12 + 0x6c));
    if (0.0 <= floatValue1) {
      if (floatValue1 <= 1.0) {
        _globalData_0057c23c = floatValue1;
      }
      else {
        _globalData_0057c23c = 1.0;
      }
    }
    else {
      _globalData_0057c23c = 0.0;
    }
    _globalData_0057c23c = _globalData_0057c23c * parameter6;
    floatValue1 = _globalData_0057c23c / floatValue1;
    floatValue10 = floatValue1 * *(float *)(integerValue12 + 0x6c);
    *(float *)(integerValue12 + 0x6c) = floatValue10;
    floatValue9 = floatValue1 * *(float *)(integerValue12 + 0x70);
    *(float *)(integerValue12 + 0x70) = floatValue9;
    floatValue1 = floatValue1 * *(float *)(integerValue12 + 0x74);
    *(float *)(integerValue12 + 0x74) = floatValue1;
    floatValue2 = parameter2[1];
    floatValue3 = parameter2[7];
    floatValue4 = parameter2[4];
    floatValue5 = parameter2[8];
    floatValue6 = parameter2[5];
    floatValue7 = parameter2[2];
    *(float *)(integerValue12 + 0x6c) = floatValue9 * parameter2[3] + floatValue1 * parameter2[6] + floatValue10 * *parameter2;
    *(float *)(integerValue12 + 0x70) = floatValue9 * floatValue4 + floatValue1 * floatValue3 + floatValue10 * floatValue2;
    *(float *)(integerValue12 + 0x74) = floatValue10 * floatValue7 + floatValue9 * floatValue6 + floatValue1 * floatValue5;
    doublePointer15 = parameter3;
    unsignedPointer17 = (uint32_t *)(integerValue12 + 0x78);
    for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *unsignedPointer17 = *(uint32_t *)doublePointer15;
      doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
      unsignedPointer17 = unsignedPointer17 + 1;
    }
    floatPointer14 = parameter2;
    floatPointer16 = (float *)(integerValue12 + 0x90);
    for (integerValue13 = 10; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
      *floatPointer16 = *floatPointer14;
      floatPointer14 = floatPointer14 + 1;
      floatPointer16 = floatPointer16 + 1;
    }
    *(int32_t **)(integerValue12 + 0x68) = parameter1;
    *(uint32_t *)(integerValue12 + 0xbc) = 0x1e;
    _globalData_0057c270 = (float)((long double)*parameter4 - (long double)*parameter3);
    _globalData_0057c274 = (float)((long double)parameter4[1] - (long double)parameter3[1]);
    _globalData_0057c278 = (float)((long double)parameter4[2] - (long double)parameter3[2]);
    floatValue1 = _globalData_0057c278 * parameter2[6];
    floatValue2 = _globalData_0057c270 * parameter2[1];
    floatValue3 = _globalData_0057c278 * parameter2[7];
    localValue_28 = 0;
    _globalData_0057c278 =
         _globalData_0057c274 * parameter2[5] + _globalData_0057c278 * parameter2[8] + _globalData_0057c270 * parameter2[2];
    globalData_0057c228 = string_333_333_333_GlassShatter_0053c8f0;
    globalData_0057c27c = integerValue12 + 0xc0;
    globalData_0057c25c = integerValue12;
    globalData_0057c26c = integerValue12 + 0x177c0;
    _globalData_0057c270 = _globalData_0057c274 * parameter2[3] + floatValue1 + _globalData_0057c270 * *parameter2;
    _globalData_0057c274 = _globalData_0057c274 * parameter2[4] + floatValue3 + floatValue2;
    *(uint32_t *)(integerValue12 + 0xb8) = 0;
    if (0 < *pointerValue8) {
      do {
        integerValue13 = pointerValue8[4] + localValue_28 * 8;
        floatPointer14 = (float *)((uint32_t)*(uint16_t *)(pointerValue8[4] + localValue_28 * 8) * 0x10 + pointerValue8[5]);
        floatPointer16 = (float *)((uint32_t)*(uint16_t *)(integerValue13 + 2) * 0x10 + pointerValue8[5]);
        floatPointer18 = (float *)((uint32_t)*(uint16_t *)(integerValue13 + 4) * 0x10 + pointerValue8[5]);
        if (((long double)*parameter3 - (long double)*parameter4) *
            (long double)(float)(((long double)floatPointer16[2] - (long double)floatPointer14[2]) *
                             ((long double)floatPointer18[1] - (long double)floatPointer14[1]) -
                            (long double)(floatPointer16[1] - floatPointer14[1]) *
                            ((long double)floatPointer18[2] - (long double)floatPointer14[2])) +
            ((long double)parameter3[1] - (long double)parameter4[1]) *
            (long double)(float)-(((long double)floatPointer16[2] - (long double)floatPointer14[2]) *
                              ((long double)*floatPointer18 - (long double)*floatPointer14) -
                             (long double)(*floatPointer16 - *floatPointer14) *
                             ((long double)floatPointer18[2] - (long double)floatPointer14[2])) +
            ((long double)parameter3[2] - (long double)parameter4[2]) *
            ((long double)(floatPointer16[1] - floatPointer14[1]) * ((long double)*floatPointer18 - (long double)*floatPointer14) -
            (long double)(*floatPointer16 - *floatPointer14) * ((long double)floatPointer18[1] - (long double)floatPointer14[1])) <
            (long double)0.0) {
          GlassShatter_AddTri(floatPointer14,floatPointer16,floatPointer18);
        }
        localValue_28 = localValue_28 + 1;
      } while (localValue_28 < *pointerValue8);
    }
    unsignedValue11 = Game_GetWorld(0,parameter3,parameter2,integerValue12 + 0x177c0,*(uint32_t *)(integerValue12 + 0xb8),0,1,0,0
                           ,0);
    unsignedValue11 = PolyList_New(unsignedValue11);
    *(uint32_t *)(integerValue12 + 0x2b040) = unsignedValue11;
    Env_GlassCrush1(parameter3);
  }
  return;
}
