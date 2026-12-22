/*
 * Project I.G.I. (2000) - decompiled function 004DD7F0
 *
 * Name      : Portal_GetScreenRect
 * Module    : misc
 * Signature : int Portal_GetScreenRect(Sector * sector, int intValue, int intValue3, float * floatPtr, float * floatPtr2, float * floatPtr3, float * floatPtr4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int Portal_GetScreenRect(Sector * sector, int intValue, int intValue3, float * floatPtr, float * floatPtr2, float * floatPtr3, float * floatPtr4)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(sector));
  int32_t lod = (int32_t)(intValue);
  int32_t itemIndex = (int32_t)(intValue3);
  float * clipMin = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * clipMax = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * outMin = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float * outMax = (float *)igi_ptr((uintptr_t)(floatPtr4));
  float floatValue1;
  int32_t intValue2;
  int32_t entryOffset;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float * floatPtr10;
  int32_t intValue11;
  int32_t intValue12;
  int32_t intValue13;
  float * floatPtr14;
  int32_t * ptrVal15;
  int32_t intValue16;
  uint32_t * uintPtr17;
  uint32_t * uintPtr18;
  uint32_t stackBytes_bdc [7];
  uint32_t stackBytes_bc0 [7];
  uint32_t stackBytes_ba4 [4];
  uint32_t stackUint_b94;
  float * stackFloatPtr_b90;
  float * stackFloatPtr_b8c;
  float ** ppfStack_b88;
  float ** ppfStack_b84;
  float localVar_b70;
  float localVar_b6c;
  float localVar_b68;
  float localVar_b64;
  float localVar_b60;
  float localVar_b5c;
  float localVar_b58;
  float localVar_b54;
  float localVar_b50;
  float * localVar_b4c;
  float * localVar_b48;
  float localVar_b44;
  float * localVar_b40;
  float localVar_b3c;
  float localVar_b38;
  float localVar_b34;
  float localVar_b30;
  float localVar_b2c;
  float localVar_b28;
  float localVar_b24;
  float localVar_b20;
  float localVar_b1c;
  float localVar_b18;
  int32_t * localVar_b14;
  int32_t localVar_b10;
  int32_t localVar_b0c;
  float localVar_b08;
  float localVar_b04;
  double localVar_b00;
  double localVar_af8;
  uint32_t localVar_af0 [4];
  float localVar_ae0 [696];

  localVar_b24 = 3.4028235e+38;
  localVar_b20 = 3.4028235e+38;
  localVar_b1c = -3.4028235e+38;
  localVar_b18 = -3.4028235e+38;
  localVar_b10 = 0;
  intValue16 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(text + 0x6c) + lod * 4) + 0xc) + 0xc);
  ptrVal15 = (int32_t *)(*(int32_t *)(intValue16 + 0x98) + itemIndex * 0x14);
  if (*(char *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(intValue16 + 0x98) + 0x10 + itemIndex * 0x14) + 0x14c + globalData_00a5e354)) !=
      '\0') {
    intValue13 = ptrVal15[2];
    intValue11 = *(int32_t *)(intValue16 + 0x90);
    intValue12 = *(int32_t *)(intValue11 + 4 + intValue13 * 0xc);
    intValue2 = *(int32_t *)(intValue11 + intValue13 * 0xc);
    entryOffset = *(int32_t *)(intValue16 + 0x94);
    intValue13 = *(int32_t *)(intValue11 + intValue13 * 0xc + 8);
    floatValue1 = *(float *)(entryOffset + intValue12 * 0xc) - *(float *)(entryOffset + intValue2 * 0xc);
    floatPtr10 = (float *)(entryOffset + intValue2 * 0xc);
    floatValue7 = *(float *)(entryOffset + 4 + intValue12 * 0xc) - floatPtr10[1];
    floatValue5 = *(float *)(entryOffset + intValue12 * 0xc + 8) - floatPtr10[2];
    floatValue8 = *(float *)(entryOffset + intValue13 * 0xc) - *floatPtr10;
    entryOffset = entryOffset + intValue13 * 0xc;
    floatValue9 = *(float *)(entryOffset + 4) - floatPtr10[1];
    floatValue6 = *(float *)(entryOffset + 8) - floatPtr10[2];
    floatValue4 = floatValue6 * floatValue7 - floatValue9 * floatValue5;
    floatValue5 = -(floatValue6 * floatValue1 - floatValue8 * floatValue5);
    floatValue1 = floatValue9 * floatValue1 - floatValue8 * floatValue7;
    localVar_b4c = (float *)(uintptr_t)(int64_t)((floatValue5 * *(float *)(text + 0x74) +
                         floatValue1 * *(float *)(text + 0x78) + floatValue4 * *(float *)(text + 0x70)));
    localVar_b48 = (float *)(uintptr_t)(int64_t)((floatValue5 * *(float *)(text + 0x80) +
                         floatValue1 * *(float *)(text + 0x84) + floatValue4 * *(float *)(text + 0x7c)));
    localVar_b44 = floatValue5 * *(float *)(text + 0x8c) +
                floatValue1 * *(float *)(text + 0x90) + floatValue4 * *(float *)(text + 0x88);
    if (((igi_pointer_float(localVar_b4c) != 0.0) || (igi_pointer_float(localVar_b48) != 0.0)) ||
       (localVar_b40 = localVar_b4c, localVar_b3c = igi_pointer_float(localVar_b48), localVar_b38 = localVar_b44, localVar_b44 != 0.0
       )) {
      localVar_b38 = 1.0 / SQRT(localVar_b44 * localVar_b44 +
                             igi_pointer_float(localVar_b48) * igi_pointer_float(localVar_b48) +
                             igi_pointer_float(localVar_b4c) * igi_pointer_float(localVar_b4c));
      localVar_b40 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(localVar_b4c) * localVar_b38));
      localVar_b3c = igi_pointer_float(localVar_b48) * localVar_b38;
      localVar_b38 = localVar_b44 * localVar_b38;
    }
    localVar_b30 = *floatPtr10 * *(float *)(text + 0x7c) +
                floatPtr10[2] * *(float *)(text + 0x84) + floatPtr10[1] * *(float *)(text + 0x80);
    localVar_b2c = *(float *)(text + 0x8c) * floatPtr10[1] +
                *(float *)(text + 0x90) * floatPtr10[2] + *(float *)(text + 0x88) * *floatPtr10;
    localVar_b5c = localVar_b30 + (float)*(double *)(text + 0x28);
    localVar_b00 = (double)localVar_b5c;
    localVar_b58 = localVar_b2c + (float)*(double *)(text + 0x30);
    localVar_af8 = (double)localVar_b58;
    localVar_b64 = (*(float *)(text + 0x74) * floatPtr10[1] +
                 *(float *)(text + 0x78) * floatPtr10[2] + *(float *)(text + 0x70) * *floatPtr10 +
                (float)*(double *)(text + 0x20)) - (float)_globalData_00bcab08;
    localVar_b5c = localVar_b5c - (float)_globalData_00bcab10;
    localVar_b58 = localVar_b58 - (float)_globalData_00bcab18;
    if (((localVar_b64 != 0.0) || (localVar_b5c != 0.0)) ||
       (floatValue1 = localVar_b58, floatValue5 = localVar_b5c, floatValue4 = localVar_b64, localVar_b58 != 0.0)) {
      localVar_b28 = SQRT(localVar_b58 * localVar_b58 + localVar_b5c * localVar_b5c + localVar_b64 * localVar_b64);
      floatValue1 = 1.0 / localVar_b28;
      floatValue4 = localVar_b64 * floatValue1;
      floatValue5 = localVar_b5c * floatValue1;
      floatValue1 = localVar_b58 * floatValue1;
    }
    localVar_b54 = localVar_b58;
    localVar_b14 = ptrVal15;
    localVar_b0c = intValue16;
    if (floatValue4 * igi_pointer_float(localVar_b40) + floatValue5 * localVar_b3c + floatValue1 * localVar_b38 < 0.0) {
      localVar_b70 = -igi_pointer_float(localVar_b40);
      localVar_b6c = -localVar_b3c;
      ppfStack_b84 = &localVar_b40;
      ppfStack_b88 = (float **)&localVar_b70;
      stackFloatPtr_b8c = &localVar_b60;
      stackFloatPtr_b90 = &localVar_b34;
      localVar_b68 = -localVar_b38;
      stackUint_b94 = 0x4ddb8c;
      localVar_b60 = localVar_b64;
      localVar_b50 = localVar_b5c;
      Vec3_RayPlane((float *)(uintptr_t)((float *)0), (const float *)(uintptr_t)((const float *)0), (const float *)(uintptr_t)((const float *)0), (const float *)(uintptr_t)((const float *)0));
      if (167772.17 <
          (localVar_b58 - localVar_b2c) * (localVar_b58 - localVar_b2c) +
          (localVar_b5c - localVar_b30) * (localVar_b5c - localVar_b30) +
          (localVar_b60 - localVar_b34) * (localVar_b60 - localVar_b34)) {
        return (int)(0);
      }
    }
    localVar_b08 = (float)((long double)*(double *)(text + 0x20) - (long double)_globalData_00bcab08);
    localVar_b04 = (float)((long double)*(double *)(text + 0x28) - (long double)_globalData_00bcab10);
    localVar_b50 = (float)ptrVal15[1];
    floatValue1 = (float)((long double)*(double *)(text + 0x30) - (long double)_globalData_00bcab18);
    localVar_b00 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_b00), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    if (0 < (int32_t)localVar_b50) {
      floatPtr14 = localVar_ae0;
      floatPtr10 = (float *)(*(int32_t *)(intValue16 + 0x94) + *ptrVal15 * 0xc);
      do {
        localVar_b60 = *(float *)(text + 0x70) * *floatPtr10 +
                    *(float *)(text + 0x78) * floatPtr10[2] +
                    floatPtr10[1] * *(float *)(text + 0x74);
        localVar_b5c = floatPtr10[2] * *(float *)(text + 0x84) +
                    *(float *)(text + 0x7c) * *floatPtr10 + floatPtr10[1] * *(float *)(text + 0x80);
        localVar_b58 = *(float *)(text + 0x88) * *floatPtr10 +
                    *(float *)(text + 0x90) * floatPtr10[2] +
                    floatPtr10[1] * *(float *)(text + 0x8c);
        floatValue4 = localVar_b60 + localVar_b08;
        floatValue6 = localVar_b5c + localVar_b04;
        floatValue5 = localVar_b58 + floatValue1;
        localVar_b70 = floatValue4 * globalData_00bcaae0 + floatValue6 * globalData_00bcaae4 + floatValue5 * _globalData_00bcaae8;
        floatPtr14[-4] = localVar_b70;
        localVar_b6c = floatValue4 * _globalData_00bcaaec + floatValue6 * _globalData_00bcaaf0 + floatValue5 * _globalData_00bcaaf4;
        floatPtr14[-3] = localVar_b6c;
        localVar_b68 = floatValue4 * globalData_00bcaaf8 + floatValue6 * globalData_00bcaafc + floatValue5 * globalData_00bcab00;
        floatPtr14[-2] = localVar_b68;
        if (localVar_b68 < 0.04096) {
          floatPtr14[2] = 2.24208e-44;
        }
        else {
          localVar_b64 = 1.0 / localVar_b68;
          localVar_b10 = 1;
          floatPtr14[1] = localVar_b64;
          floatValue4 = localVar_b64 * localVar_b70 * globalData_00bcab28 + _globalData_00bcab30;
          floatPtr14[-1] = floatValue4;
          localVar_b28 = localVar_b64 * localVar_b6c * globalData_00bcab2c + _globalData_00bcab34;
          *floatPtr14 = localVar_b28;
          localVar_b54 = (float)(uint32_t)(floatValue4 < globalData_00bcabd0);
          floatPtr14[2] = (float)((((uint32_t)(globalData_00bcabdc < localVar_b28) * 2 | (uint32_t)(globalData_00bcabd8 < floatValue4)
                                ) << 1 | (uint32_t)(localVar_b28 < globalData_00bcabd4)) << 1 | (uint32_t)localVar_b54);
        }
        floatPtr10 = floatPtr10 + 3;
        floatPtr14 = floatPtr14 + 7;
        localVar_b50 = (float)((int32_t)localVar_b50 + -1);
      } while (localVar_b50 != 0.0);
      if (localVar_b10 != 0) {
        localVar_b4c = &localVar_b24;
        localVar_b48 = &localVar_b1c;
        intValue16 = 0;
        if (0 < ptrVal15[3]) {
          localVar_b50 = 0.0;
          localVar_b34 = localVar_b60;
          localVar_b30 = localVar_b5c;
          localVar_b2c = localVar_b58;
          while( true ) {
            entryOffset = *ptrVal15;
            ppfStack_b84 = (float **)0x3d27c5ac;
            ptrVal15 = (int32_t *)(*(int32_t *)(localVar_b0c + 0x90) + (ptrVal15[2] + intValue16) * 0xc);
            ppfStack_b88 = &localVar_b4c;
            intValue13 = ptrVal15[1];
            uintPtr17 = localVar_af0 + (ptrVal15[2] - entryOffset) * 7;
            uintPtr18 = stackBytes_ba4;
            for (intValue11 = 7; intValue11 != 0; intValue11 = intValue11 + -1) {
              *uintPtr18 = *uintPtr17;
              uintPtr17 = uintPtr17 + 1;
              uintPtr18 = uintPtr18 + 1;
            }
            intValue11 = *ptrVal15;
            uintPtr17 = localVar_af0 + (intValue13 - entryOffset) * 7;
            uintPtr18 = stackBytes_bc0;
            for (intValue12 = 7; intValue12 != 0; intValue12 = intValue12 + -1) {
              *uintPtr18 = *uintPtr17;
              uintPtr17 = uintPtr17 + 1;
              uintPtr18 = uintPtr18 + 1;
            }
            uintPtr17 = localVar_af0 + (intValue11 - entryOffset) * 7;
            uintPtr18 = stackBytes_bdc;
            for (intValue13 = 7; intValue13 != 0; intValue13 = intValue13 + -1) {
              *uintPtr18 = *uintPtr17;
              uintPtr17 = uintPtr17 + 1;
              uintPtr18 = uintPtr18 + 1;
            }
            Portal_ClipTriangle();
            intValue16 = intValue16 + 1;
            if (localVar_b14[3] <= intValue16) break;
            ptrVal15 = localVar_b14;
          }
        }
        if (((localVar_b24 <= *clipMax) && (localVar_b20 <= clipMax[1])) &&
           ((*clipMin <= localVar_b1c && (clipMin[1] <= localVar_b18)))) {
          *outMin = localVar_b24;
          outMin[1] = localVar_b20;
          *outMax = localVar_b1c;
          outMax[1] = localVar_b18;
          return (int)(1);
        }
      }
    }
  }
  return (int)(0);

}
