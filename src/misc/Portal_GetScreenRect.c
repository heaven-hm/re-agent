/*
 * Project I.G.I. (2000) - decompiled function 004DD7F0
 *
 * Name      : Portal_GetScreenRect
 * Module    : misc
 * Signature : uint32_t Portal_GetScreenRect(int32_t arg1, int32_t arg2, int32_t arg3, float *arg4, float *arg5, float *arg6, float *arg7)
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

uint32_t Portal_GetScreenRect(int32_t arg1, int32_t arg2, int32_t arg3, float *arg4, float *arg5, float *arg6, float *arg7)
{
  float fVal1;
  int32_t iVal2;
  int32_t iVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float * fPtr10;
  int32_t iVal11;
  int32_t iVal12;
  int32_t iVal13;
  float * fPtr14;
  int32_t * ptrVal15;
  int32_t iVal16;
  uint32_t * uPtr17;
  uint32_t * uPtr18;
  uint32_t stackArr_bdc [7];
  uint32_t stackArr_bc0 [7];
  uint32_t stackArr_ba4 [4];
  uint32_t stackU_b94;
  float * stackFPtr_b90;
  float * stackFPtr_b8c;
  float ** ppfStack_b88;
  float ** ppfStack_b84;
  float local_b70;
  float local_b6c;
  float local_b68;
  float local_b64;
  float local_b60;
  float local_b5c;
  float local_b58;
  float local_b54;
  float local_b50;
  float * local_b4c;
  float * local_b48;
  float local_b44;
  float * local_b40;
  float local_b3c;
  float local_b38;
  float local_b34;
  float local_b30;
  float local_b2c;
  float local_b28;
  float local_b24;
  float local_b20;
  float local_b1c;
  float local_b18;
  int32_t * local_b14;
  int32_t local_b10;
  int32_t local_b0c;
  float local_b08;
  float local_b04;
  double local_b00;
  double local_af8;
  uint32_t local_af0 [4];
  float local_ae0 [696];

  local_b24 = 3.4028235e+38;
  local_b20 = 3.4028235e+38;
  local_b1c = -3.4028235e+38;
  local_b18 = -3.4028235e+38;
  local_b10 = 0;
  iVal16 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(arg1 + 0x6c) + arg2 * 4) + 0xc) + 0xc);
  ptrVal15 = (int32_t *)(*(int32_t *)(iVal16 + 0x98) + arg3 * 0x14);
  if (*(char *)(uintptr_t)(int64_t)((*(int32_t *)(*(int32_t *)(iVal16 + 0x98) + 0x10 + arg3 * 0x14) + 0x14c + globalData_00a5e354)) !=
      '\0') {
    iVal13 = ptrVal15[2];
    iVal11 = *(int32_t *)(iVal16 + 0x90);
    iVal12 = *(int32_t *)(iVal11 + 4 + iVal13 * 0xc);
    iVal2 = *(int32_t *)(iVal11 + iVal13 * 0xc);
    iVal3 = *(int32_t *)(iVal16 + 0x94);
    iVal13 = *(int32_t *)(iVal11 + iVal13 * 0xc + 8);
    fVal1 = *(float *)(iVal3 + iVal12 * 0xc) - *(float *)(iVal3 + iVal2 * 0xc);
    fPtr10 = (float *)(iVal3 + iVal2 * 0xc);
    fVal7 = *(float *)(iVal3 + 4 + iVal12 * 0xc) - fPtr10[1];
    fVal5 = *(float *)(iVal3 + iVal12 * 0xc + 8) - fPtr10[2];
    fVal8 = *(float *)(iVal3 + iVal13 * 0xc) - *fPtr10;
    iVal3 = iVal3 + iVal13 * 0xc;
    fVal9 = *(float *)(iVal3 + 4) - fPtr10[1];
    fVal6 = *(float *)(iVal3 + 8) - fPtr10[2];
    fVal4 = fVal6 * fVal7 - fVal9 * fVal5;
    fVal5 = -(fVal6 * fVal1 - fVal8 * fVal5);
    fVal1 = fVal9 * fVal1 - fVal8 * fVal7;
    local_b4c = (float *)(uintptr_t)(int64_t)((fVal5 * *(float *)(arg1 + 0x74) +
                         fVal1 * *(float *)(arg1 + 0x78) + fVal4 * *(float *)(arg1 + 0x70)));
    local_b48 = (float *)(uintptr_t)(int64_t)((fVal5 * *(float *)(arg1 + 0x80) +
                         fVal1 * *(float *)(arg1 + 0x84) + fVal4 * *(float *)(arg1 + 0x7c)));
    local_b44 = fVal5 * *(float *)(arg1 + 0x8c) +
                fVal1 * *(float *)(arg1 + 0x90) + fVal4 * *(float *)(arg1 + 0x88);
    if (((igi_pointer_float(local_b4c) != 0.0) || (igi_pointer_float(local_b48) != 0.0)) ||
       (local_b40 = local_b4c, local_b3c = igi_pointer_float(local_b48), local_b38 = local_b44, local_b44 != 0.0
       )) {
      local_b38 = 1.0 / SQRT(local_b44 * local_b44 +
                             igi_pointer_float(local_b48) * igi_pointer_float(local_b48) +
                             igi_pointer_float(local_b4c) * igi_pointer_float(local_b4c));
      local_b40 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(local_b4c) * local_b38));
      local_b3c = igi_pointer_float(local_b48) * local_b38;
      local_b38 = local_b44 * local_b38;
    }
    local_b30 = *fPtr10 * *(float *)(arg1 + 0x7c) +
                fPtr10[2] * *(float *)(arg1 + 0x84) + fPtr10[1] * *(float *)(arg1 + 0x80);
    local_b2c = *(float *)(arg1 + 0x8c) * fPtr10[1] +
                *(float *)(arg1 + 0x90) * fPtr10[2] + *(float *)(arg1 + 0x88) * *fPtr10;
    local_b5c = local_b30 + (float)*(double *)(arg1 + 0x28);
    local_b00 = (double)local_b5c;
    local_b58 = local_b2c + (float)*(double *)(arg1 + 0x30);
    local_af8 = (double)local_b58;
    local_b64 = (*(float *)(arg1 + 0x74) * fPtr10[1] +
                 *(float *)(arg1 + 0x78) * fPtr10[2] + *(float *)(arg1 + 0x70) * *fPtr10 +
                (float)*(double *)(arg1 + 0x20)) - (float)_globalData_00bcab08;
    local_b5c = local_b5c - (float)_globalData_00bcab10;
    local_b58 = local_b58 - (float)_globalData_00bcab18;
    if (((local_b64 != 0.0) || (local_b5c != 0.0)) ||
       (fVal1 = local_b58, fVal5 = local_b5c, fVal4 = local_b64, local_b58 != 0.0)) {
      local_b28 = SQRT(local_b58 * local_b58 + local_b5c * local_b5c + local_b64 * local_b64);
      fVal1 = 1.0 / local_b28;
      fVal4 = local_b64 * fVal1;
      fVal5 = local_b5c * fVal1;
      fVal1 = local_b58 * fVal1;
    }
    local_b54 = local_b58;
    local_b14 = ptrVal15;
    local_b0c = iVal16;
    if (fVal4 * igi_pointer_float(local_b40) + fVal5 * local_b3c + fVal1 * local_b38 < 0.0) {
      local_b70 = -igi_pointer_float(local_b40);
      local_b6c = -local_b3c;
      ppfStack_b84 = &local_b40;
      ppfStack_b88 = (float **)&local_b70;
      stackFPtr_b8c = &local_b60;
      stackFPtr_b90 = &local_b34;
      local_b68 = -local_b38;
      stackU_b94 = 0x4ddb8c;
      local_b60 = local_b64;
      local_b50 = local_b5c;
      Vec3_RayPlane();
      if (167772.17 <
          (local_b58 - local_b2c) * (local_b58 - local_b2c) +
          (local_b5c - local_b30) * (local_b5c - local_b30) +
          (local_b60 - local_b34) * (local_b60 - local_b34)) {
        return 0;
      }
    }
    local_b08 = (float)((long double)*(double *)(arg1 + 0x20) - (long double)_globalData_00bcab08);
    local_b04 = (float)((long double)*(double *)(arg1 + 0x28) - (long double)_globalData_00bcab10);
    local_b50 = (float)ptrVal15[1];
    fVal1 = (float)((long double)*(double *)(arg1 + 0x30) - (long double)_globalData_00bcab18);
    local_b00 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_b00), 4)) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
    if (0 < (int32_t)local_b50) {
      fPtr14 = local_ae0;
      fPtr10 = (float *)(*(int32_t *)(iVal16 + 0x94) + *ptrVal15 * 0xc);
      do {
        local_b60 = *(float *)(arg1 + 0x70) * *fPtr10 +
                    *(float *)(arg1 + 0x78) * fPtr10[2] +
                    fPtr10[1] * *(float *)(arg1 + 0x74);
        local_b5c = fPtr10[2] * *(float *)(arg1 + 0x84) +
                    *(float *)(arg1 + 0x7c) * *fPtr10 + fPtr10[1] * *(float *)(arg1 + 0x80);
        local_b58 = *(float *)(arg1 + 0x88) * *fPtr10 +
                    *(float *)(arg1 + 0x90) * fPtr10[2] +
                    fPtr10[1] * *(float *)(arg1 + 0x8c);
        fVal4 = local_b60 + local_b08;
        fVal6 = local_b5c + local_b04;
        fVal5 = local_b58 + fVal1;
        local_b70 = fVal4 * globalData_00bcaae0 + fVal6 * globalData_00bcaae4 + fVal5 * _globalData_00bcaae8;
        fPtr14[-4] = local_b70;
        local_b6c = fVal4 * _globalData_00bcaaec + fVal6 * _globalData_00bcaaf0 + fVal5 * _globalData_00bcaaf4;
        fPtr14[-3] = local_b6c;
        local_b68 = fVal4 * globalData_00bcaaf8 + fVal6 * globalData_00bcaafc + fVal5 * globalData_00bcab00;
        fPtr14[-2] = local_b68;
        if (local_b68 < 0.04096) {
          fPtr14[2] = 2.24208e-44;
        }
        else {
          local_b64 = 1.0 / local_b68;
          local_b10 = 1;
          fPtr14[1] = local_b64;
          fVal4 = local_b64 * local_b70 * globalData_00bcab28 + _globalData_00bcab30;
          fPtr14[-1] = fVal4;
          local_b28 = local_b64 * local_b6c * globalData_00bcab2c + _globalData_00bcab34;
          *fPtr14 = local_b28;
          local_b54 = (float)(uint32_t)(fVal4 < globalData_00bcabd0);
          fPtr14[2] = (float)((((uint32_t)(globalData_00bcabdc < local_b28) * 2 | (uint32_t)(globalData_00bcabd8 < fVal4)
                                ) << 1 | (uint32_t)(local_b28 < globalData_00bcabd4)) << 1 | (uint32_t)local_b54);
        }
        fPtr10 = fPtr10 + 3;
        fPtr14 = fPtr14 + 7;
        local_b50 = (float)((int32_t)local_b50 + -1);
      } while (local_b50 != 0.0);
      if (local_b10 != 0) {
        local_b4c = &local_b24;
        local_b48 = &local_b1c;
        iVal16 = 0;
        if (0 < ptrVal15[3]) {
          local_b50 = 0.0;
          local_b34 = local_b60;
          local_b30 = local_b5c;
          local_b2c = local_b58;
          while( true ) {
            iVal3 = *ptrVal15;
            ppfStack_b84 = (float **)0x3d27c5ac;
            ptrVal15 = (int32_t *)(*(int32_t *)(local_b0c + 0x90) + (ptrVal15[2] + iVal16) * 0xc);
            ppfStack_b88 = &local_b4c;
            iVal13 = ptrVal15[1];
            uPtr17 = local_af0 + (ptrVal15[2] - iVal3) * 7;
            uPtr18 = stackArr_ba4;
            for (iVal11 = 7; iVal11 != 0; iVal11 = iVal11 + -1) {
              *uPtr18 = *uPtr17;
              uPtr17 = uPtr17 + 1;
              uPtr18 = uPtr18 + 1;
            }
            iVal11 = *ptrVal15;
            uPtr17 = local_af0 + (iVal13 - iVal3) * 7;
            uPtr18 = stackArr_bc0;
            for (iVal12 = 7; iVal12 != 0; iVal12 = iVal12 + -1) {
              *uPtr18 = *uPtr17;
              uPtr17 = uPtr17 + 1;
              uPtr18 = uPtr18 + 1;
            }
            uPtr17 = local_af0 + (iVal11 - iVal3) * 7;
            uPtr18 = stackArr_bdc;
            for (iVal13 = 7; iVal13 != 0; iVal13 = iVal13 + -1) {
              *uPtr18 = *uPtr17;
              uPtr17 = uPtr17 + 1;
              uPtr18 = uPtr18 + 1;
            }
            Portal_ClipTriangle();
            iVal16 = iVal16 + 1;
            if (local_b14[3] <= iVal16) break;
            ptrVal15 = local_b14;
          }
        }
        if (((local_b24 <= *arg5) && (local_b20 <= arg5[1])) &&
           ((*arg4 <= local_b1c && (arg4[1] <= local_b18)))) {
          *arg6 = local_b24;
          arg6[1] = local_b20;
          *arg7 = local_b1c;
          arg7[1] = local_b18;
          return 1;
        }
      }
    }
  }
  return 0;
}
