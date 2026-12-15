/*
 * Project I.G.I. (2000) - decompiled function 004DD7F0
 *
 * Name      : Portal_GetScreenRect
 * Module    : misc
 * Signature : uint32_t Portal_GetScreenRect (int32_t parameter1,int32_t parameter2,int32_t parameter3,float *parameter4,float *parameter5,float *parameter6, float *parameter7)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Portal_GetScreenRect (int32_t parameter1,int32_t parameter2,int32_t parameter3,float *parameter4,float *parameter5,float *parameter6, float *parameter7)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float *floatPointer10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t integerValue13;
  float *floatPointer14;
  int32_t *pointerValue15;
  int32_t integerValue16;
  uint32_t *unsignedPointer17;
  uint32_t *unsignedPointer18;
  uint32_t stackArray_bdc [7];
  uint32_t stackArray_bc0 [7];
  uint32_t stackArray_ba4 [4];
  uint32_t stackUnsignedValue_b94;
  float *stackFloatPointer_b90;
  float *stackFloatPointer_b8c;
  float **ppfStack_b88;
  float **ppfStack_b84;
  float localValue_b70;
  float localValue_b6c;
  float localValue_b68;
  float localValue_b64;
  float localValue_b60;
  float localValue_b5c;
  float localValue_b58;
  float localValue_b54;
  float localValue_b50;
  float *localValue_b4c;
  float *localValue_b48;
  float localValue_b44;
  float *localValue_b40;
  float localValue_b3c;
  float localValue_b38;
  float localValue_b34;
  float localValue_b30;
  float localValue_b2c;
  float localValue_b28;
  float localValue_b24;
  float localValue_b20;
  float localValue_b1c;
  float localValue_b18;
  int32_t *localValue_b14;
  int32_t localValue_b10;
  int32_t localValue_b0c;
  float localValue_b08;
  float localValue_b04;
  double localValue_b00;
  double localValue_af8;
  uint32_t localValue_af0 [4];
  float localValue_ae0 [696];

  localValue_b24 = 3.4028235e+38;
  localValue_b20 = 3.4028235e+38;
  localValue_b1c = -3.4028235e+38;
  localValue_b18 = -3.4028235e+38;
  localValue_b10 = 0;
  integerValue16 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + parameter2 * 4) + 0xc) + 0xc);
  pointerValue15 = (int32_t *)(*(int32_t *)(integerValue16 + 0x98) + parameter3 * 0x14);
  if (*(char *)(*(int32_t *)(*(int32_t *)(integerValue16 + 0x98) + 0x10 + parameter3 * 0x14) + 0x14c + globalData_00a5e354) !=
      '\0') {
    integerValue13 = pointerValue15[2];
    integerValue11 = *(int32_t *)(integerValue16 + 0x90);
    integerValue12 = *(int32_t *)(integerValue11 + 4 + integerValue13 * 0xc);
    integerValue2 = *(int32_t *)(integerValue11 + integerValue13 * 0xc);
    integerValue3 = *(int32_t *)(integerValue16 + 0x94);
    integerValue13 = *(int32_t *)(integerValue11 + integerValue13 * 0xc + 8);
    floatValue1 = *(float *)(integerValue3 + integerValue12 * 0xc) - *(float *)(integerValue3 + integerValue2 * 0xc);
    floatPointer10 = (float *)(integerValue3 + integerValue2 * 0xc);
    floatValue7 = *(float *)(integerValue3 + 4 + integerValue12 * 0xc) - floatPointer10[1];
    floatValue5 = *(float *)(integerValue3 + integerValue12 * 0xc + 8) - floatPointer10[2];
    floatValue8 = *(float *)(integerValue3 + integerValue13 * 0xc) - *floatPointer10;
    integerValue3 = integerValue3 + integerValue13 * 0xc;
    floatValue9 = *(float *)(integerValue3 + 4) - floatPointer10[1];
    floatValue6 = *(float *)(integerValue3 + 8) - floatPointer10[2];
    floatValue4 = floatValue6 * floatValue7 - floatValue9 * floatValue5;
    floatValue5 = -(floatValue6 * floatValue1 - floatValue8 * floatValue5);
    floatValue1 = floatValue9 * floatValue1 - floatValue8 * floatValue7;
    localValue_b4c = (float *)(floatValue5 * *(float *)(parameter1 + 0x74) +
                         floatValue1 * *(float *)(parameter1 + 0x78) + floatValue4 * *(float *)(parameter1 + 0x70));
    localValue_b48 = (float *)(floatValue5 * *(float *)(parameter1 + 0x80) +
                         floatValue1 * *(float *)(parameter1 + 0x84) + floatValue4 * *(float *)(parameter1 + 0x7c));
    localValue_b44 = floatValue5 * *(float *)(parameter1 + 0x8c) +
                floatValue1 * *(float *)(parameter1 + 0x90) + floatValue4 * *(float *)(parameter1 + 0x88);
    if ((((float)localValue_b4c != 0.0) || ((float)localValue_b48 != 0.0)) ||
       (localValue_b40 = localValue_b4c, localValue_b3c = (float)localValue_b48, localValue_b38 = localValue_b44, localValue_b44 != 0.0
       )) {
      localValue_b38 = 1.0 / SQRT(localValue_b44 * localValue_b44 +
                             (float)localValue_b48 * (float)localValue_b48 +
                             (float)localValue_b4c * (float)localValue_b4c);
      localValue_b40 = (float *)((float)localValue_b4c * localValue_b38);
      localValue_b3c = (float)localValue_b48 * localValue_b38;
      localValue_b38 = localValue_b44 * localValue_b38;
    }
    localValue_b30 = *floatPointer10 * *(float *)(parameter1 + 0x7c) +
                floatPointer10[2] * *(float *)(parameter1 + 0x84) + floatPointer10[1] * *(float *)(parameter1 + 0x80);
    localValue_b2c = *(float *)(parameter1 + 0x8c) * floatPointer10[1] +
                *(float *)(parameter1 + 0x90) * floatPointer10[2] + *(float *)(parameter1 + 0x88) * *floatPointer10;
    localValue_b5c = localValue_b30 + (float)*(double *)(parameter1 + 0x28);
    localValue_b00 = (double)localValue_b5c;
    localValue_b58 = localValue_b2c + (float)*(double *)(parameter1 + 0x30);
    localValue_af8 = (double)localValue_b58;
    localValue_b64 = (*(float *)(parameter1 + 0x74) * floatPointer10[1] +
                 *(float *)(parameter1 + 0x78) * floatPointer10[2] + *(float *)(parameter1 + 0x70) * *floatPointer10 +
                (float)*(double *)(parameter1 + 0x20)) - (float)_globalData_00bcab08;
    localValue_b5c = localValue_b5c - (float)_globalData_00bcab10;
    localValue_b58 = localValue_b58 - (float)_globalData_00bcab18;
    if (((localValue_b64 != 0.0) || (localValue_b5c != 0.0)) ||
       (floatValue1 = localValue_b58, floatValue5 = localValue_b5c, floatValue4 = localValue_b64, localValue_b58 != 0.0)) {
      localValue_b28 = SQRT(localValue_b58 * localValue_b58 + localValue_b5c * localValue_b5c + localValue_b64 * localValue_b64);
      floatValue1 = 1.0 / localValue_b28;
      floatValue4 = localValue_b64 * floatValue1;
      floatValue5 = localValue_b5c * floatValue1;
      floatValue1 = localValue_b58 * floatValue1;
    }
    localValue_b54 = localValue_b58;
    localValue_b14 = pointerValue15;
    localValue_b0c = integerValue16;
    if (floatValue4 * (float)localValue_b40 + floatValue5 * localValue_b3c + floatValue1 * localValue_b38 < 0.0) {
      localValue_b70 = -(float)localValue_b40;
      localValue_b6c = -localValue_b3c;
      ppfStack_b84 = &localValue_b40;
      ppfStack_b88 = (float **)&localValue_b70;
      stackFloatPointer_b8c = &localValue_b60;
      stackFloatPointer_b90 = &localValue_b34;
      localValue_b68 = -localValue_b38;
      stackUnsignedValue_b94 = 0x4ddb8c;
      localValue_b60 = localValue_b64;
      localValue_b50 = localValue_b5c;
      Vec3_ProjectRayPlane();
      if (167772.17 <
          (localValue_b58 - localValue_b2c) * (localValue_b58 - localValue_b2c) +
          (localValue_b5c - localValue_b30) * (localValue_b5c - localValue_b30) +
          (localValue_b60 - localValue_b34) * (localValue_b60 - localValue_b34)) {
        return 0;
      }
    }
    localValue_b08 = (float)((long double)*(double *)(parameter1 + 0x20) - (long double)_globalData_00bcab08);
    localValue_b04 = (float)((long double)*(double *)(parameter1 + 0x28) - (long double)_globalData_00bcab10);
    localValue_b50 = (float)pointerValue15[1];
    floatValue1 = (float)((long double)*(double *)(parameter1 + 0x30) - (long double)_globalData_00bcab18);
    localValue_b00 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_b00), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    if (0 < (int32_t)localValue_b50) {
      floatPointer14 = localValue_ae0;
      floatPointer10 = (float *)(*(int32_t *)(integerValue16 + 0x94) + *pointerValue15 * 0xc);
      do {
        localValue_b60 = *(float *)(parameter1 + 0x70) * *floatPointer10 +
                    *(float *)(parameter1 + 0x78) * floatPointer10[2] +
                    floatPointer10[1] * *(float *)(parameter1 + 0x74);
        localValue_b5c = floatPointer10[2] * *(float *)(parameter1 + 0x84) +
                    *(float *)(parameter1 + 0x7c) * *floatPointer10 + floatPointer10[1] * *(float *)(parameter1 + 0x80);
        localValue_b58 = *(float *)(parameter1 + 0x88) * *floatPointer10 +
                    *(float *)(parameter1 + 0x90) * floatPointer10[2] +
                    floatPointer10[1] * *(float *)(parameter1 + 0x8c);
        floatValue4 = localValue_b60 + localValue_b08;
        floatValue6 = localValue_b5c + localValue_b04;
        floatValue5 = localValue_b58 + floatValue1;
        localValue_b70 = floatValue4 * globalData_00bcaae0 + floatValue6 * globalData_00bcaae4 + floatValue5 * _globalData_00bcaae8;
        floatPointer14[-4] = localValue_b70;
        localValue_b6c = floatValue4 * _globalData_00bcaaec + floatValue6 * _globalData_00bcaaf0 + floatValue5 * _globalData_00bcaaf4;
        floatPointer14[-3] = localValue_b6c;
        localValue_b68 = floatValue4 * globalData_00bcaaf8 + floatValue6 * globalData_00bcaafc + floatValue5 * globalData_00bcab00;
        floatPointer14[-2] = localValue_b68;
        if (localValue_b68 < 0.04096) {
          floatPointer14[2] = 2.24208e-44;
        }
        else {
          localValue_b64 = 1.0 / localValue_b68;
          localValue_b10 = 1;
          floatPointer14[1] = localValue_b64;
          floatValue4 = localValue_b64 * localValue_b70 * globalData_00bcab28 + _globalData_00bcab30;
          floatPointer14[-1] = floatValue4;
          localValue_b28 = localValue_b64 * localValue_b6c * globalData_00bcab2c + _globalData_00bcab34;
          *floatPointer14 = localValue_b28;
          localValue_b54 = (float)(uint32_t)(floatValue4 < globalData_00bcabd0);
          floatPointer14[2] = (float)((((uint32_t)(globalData_00bcabdc < localValue_b28) * 2 | (uint32_t)(globalData_00bcabd8 < floatValue4)
                                ) << 1 | (uint32_t)(localValue_b28 < globalData_00bcabd4)) << 1 | (uint32_t)localValue_b54);
        }
        floatPointer10 = floatPointer10 + 3;
        floatPointer14 = floatPointer14 + 7;
        localValue_b50 = (float)((int32_t)localValue_b50 + -1);
      } while (localValue_b50 != 0.0);
      if (localValue_b10 != 0) {
        localValue_b4c = &localValue_b24;
        localValue_b48 = &localValue_b1c;
        integerValue16 = 0;
        if (0 < pointerValue15[3]) {
          localValue_b50 = 0.0;
          localValue_b34 = localValue_b60;
          localValue_b30 = localValue_b5c;
          localValue_b2c = localValue_b58;
          while( true ) {
            integerValue3 = *pointerValue15;
            ppfStack_b84 = (float **)0x3d27c5ac;
            pointerValue15 = (int32_t *)(*(int32_t *)(localValue_b0c + 0x90) + (pointerValue15[2] + integerValue16) * 0xc);
            ppfStack_b88 = &localValue_b4c;
            integerValue13 = pointerValue15[1];
            unsignedPointer17 = localValue_af0 + (pointerValue15[2] - integerValue3) * 7;
            unsignedPointer18 = stackArray_ba4;
            for (integerValue11 = 7; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
              *unsignedPointer18 = *unsignedPointer17;
              unsignedPointer17 = unsignedPointer17 + 1;
              unsignedPointer18 = unsignedPointer18 + 1;
            }
            integerValue11 = *pointerValue15;
            unsignedPointer17 = localValue_af0 + (integerValue13 - integerValue3) * 7;
            unsignedPointer18 = stackArray_bc0;
            for (integerValue12 = 7; integerValue12 != 0; integerValue12 = integerValue12 + -1) {
              *unsignedPointer18 = *unsignedPointer17;
              unsignedPointer17 = unsignedPointer17 + 1;
              unsignedPointer18 = unsignedPointer18 + 1;
            }
            unsignedPointer17 = localValue_af0 + (integerValue11 - integerValue3) * 7;
            unsignedPointer18 = stackArray_bdc;
            for (integerValue13 = 7; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
              *unsignedPointer18 = *unsignedPointer17;
              unsignedPointer17 = unsignedPointer17 + 1;
              unsignedPointer18 = unsignedPointer18 + 1;
            }
            Portal_ClipTriangle();
            integerValue16 = integerValue16 + 1;
            if (localValue_b14[3] <= integerValue16) break;
            pointerValue15 = localValue_b14;
          }
        }
        if (((localValue_b24 <= *parameter5) && (localValue_b20 <= parameter5[1])) &&
           ((*parameter4 <= localValue_b1c && (parameter4[1] <= localValue_b18)))) {
          *parameter6 = localValue_b24;
          parameter6[1] = localValue_b20;
          *parameter7 = localValue_b1c;
          parameter7[1] = localValue_b18;
          return 1;
        }
      }
    }
  }
  return 0;
}
