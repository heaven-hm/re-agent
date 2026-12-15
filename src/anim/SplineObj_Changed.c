/*
 * Project I.G.I. (2000) - decompiled function 00502740
 *
 * Name      : SplineObj_Changed
 * Module    : anim
 * Signature : uint32_t SplineObj_Changed(int32_t arg1, char *arg2)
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

uint32_t SplineObj_Changed(int32_t arg1, char *arg2)
{
  int32_t * ptrVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  int32_t iVal11;
  uint16_t uVal15;
  int32_t iVal12;
  int32_t iVal13;
  uint16_t extraOutVar;
  uint32_t uVal14;
  int32_t iVal16;
  float * fPtr17;
  float * fPtr18;
  uint32_t * uPtr19;
  long double fVal20;
  long double fVal21;
  long double fVal22;
  float local_90;
  float local_8c [4];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int32_t local_40;
  float local_3c [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int32_t local_18;
  float local_14;
  float local_10;

  if ((arg2 != (char *)0x0) && (*arg2 != '\0')) {
    *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(arg1 + 0x2c);
    *(uint32_t *)(arg1 + 0x3c) = *(uint32_t *)(arg1 + 0x30);
    *(uint32_t *)(arg1 + 0x40) = *(uint32_t *)(arg1 + 0x34);
    *(uint32_t *)(arg1 + 0x48) = *(uint32_t *)(arg1 + 0x44);
  }
  local_90 = *(float *)(arg1 + 0x44);
  if (local_90 != *(float *)(arg1 + 0x48)) {
    iVal11 = Task_FindChild(arg1,globalData_00a7a620);
    if (iVal11 != 0) {
      Matrix_SetRotZ(&local_64,*(float *)(arg1 + 0x44) - *(float *)(arg1 + 0x48));
      iVal13 = iVal11;
      do {
        fVal20 = (long double)*(double *)(iVal13 + 0xf8) - (long double)*(double *)(iVal11 + 0xf8);
        fVal21 = (long double)*(double *)(iVal13 + 0x100) - (long double)*(double *)(iVal11 + 0x100);
        fVal22 = (long double)*(double *)(iVal13 + 0x108) - (long double)*(double *)(iVal11 + 0x108);
        fPtr18 = (float *)(iVal13 + 0x110);
        local_14 = (float)((long double)local_64 * fVal20 +
                          (long double)local_60 * fVal21 + (long double)local_5c * fVal22);
        local_10 = (float)((long double)local_58 * fVal20 +
                          (long double)local_54 * fVal21 + (long double)local_50 * fVal22);
        *(double *)(iVal13 + 0xf8) = (double)(local_14 + (float)*(double *)(iVal11 + 0xf8));
        *(double *)(iVal13 + 0x100) = (double)(local_10 + (float)*(double *)(iVal11 + 0x100));
        *(double *)(iVal13 + 0x108) =
             (double)((long double)local_4c * fVal20 +
                      (long double)local_48 * fVal21 + (long double)local_44 * fVal22 +
                     (long double)*(double *)(iVal11 + 0x108));
        local_3c[0] = local_58 * *(float *)(iVal13 + 0x114) +
                      local_4c * *(float *)(iVal13 + 0x118) + local_64 * *fPtr18;
        local_3c[1] = local_54 * *(float *)(iVal13 + 0x114) +
                      local_48 * *(float *)(iVal13 + 0x118) + local_60 * *fPtr18;
        local_3c[2] = local_50 * *(float *)(iVal13 + 0x114) +
                      local_44 * *(float *)(iVal13 + 0x118) + local_5c * *fPtr18;
        iVal12 = *(int32_t *)(iVal13 + 0x134) + 1 + local_40;
        local_18 = iVal12;
        local_3c[3] = local_58 * *(float *)(iVal13 + 0x120) +
                      local_4c * *(float *)(iVal13 + 0x124) + local_64 * *(float *)(iVal13 + 0x11c);
        local_2c = local_54 * *(float *)(iVal13 + 0x120) +
                   local_48 * *(float *)(iVal13 + 0x124) + local_60 * *(float *)(iVal13 + 0x11c);
        local_28 = local_50 * *(float *)(iVal13 + 0x120) +
                   local_44 * *(float *)(iVal13 + 0x124) + local_5c * *(float *)(iVal13 + 0x11c);
        local_24 = local_64 * *(float *)(iVal13 + 0x128) +
                   local_58 * *(float *)(iVal13 + 300) + local_4c * *(float *)(iVal13 + 0x130);
        local_20 = local_60 * *(float *)(iVal13 + 0x128) +
                   local_54 * *(float *)(iVal13 + 300) + local_48 * *(float *)(iVal13 + 0x130);
        local_1c = local_5c * *(float *)(iVal13 + 0x128) +
                   local_50 * *(float *)(iVal13 + 300) + local_44 * *(float *)(iVal13 + 0x130);
        fPtr17 = local_3c;
        for (iVal16 = 10; iVal16 != 0; iVal16 = iVal16 + -1) {
          *fPtr18 = *fPtr17;
          fPtr17 = fPtr17 + 1;
          fPtr18 = fPtr18 + 1;
        }
        if (1000 < iVal12) {
          local_8c[0] = local_3c[0];
          local_8c[1] = local_3c[1];
          local_8c[2] = local_3c[2];
          if (((local_3c[0] != 0.0) || (local_3c[1] != 0.0)) || (local_3c[2] != 0.0)) {
            fVal2 = 1.0 / SQRT(local_3c[2] * local_3c[2] +
                               local_3c[1] * local_3c[1] + local_3c[0] * local_3c[0]);
            local_8c[0] = local_3c[0] * fVal2;
            local_8c[1] = local_3c[1] * fVal2;
            local_8c[2] = local_3c[2] * fVal2;
          }
          local_8c[3] = local_20 * local_3c[2] - local_1c * local_3c[1];
          local_7c = -(local_24 * local_3c[2] - local_1c * local_3c[0]);
          local_78 = local_24 * local_3c[1] - local_20 * local_3c[0];
          local_74 = local_78 * local_8c[1] - local_7c * local_8c[2];
          local_70 = -(local_78 * local_8c[0] - local_8c[3] * local_8c[2]);
          local_6c = local_7c * local_8c[0] - local_8c[3] * local_8c[1];
          uVal15 = (uint16_t)((uint32_t)local_74 >> 0x10);
          if (((local_8c[3] != 0.0) || (local_7c != 0.0)) || (local_78 != 0.0)) {
            fVal2 = 1.0 / SQRT(local_8c[3] * local_8c[3] + local_7c * local_7c + local_78 * local_78
                              );
            local_8c[3] = local_8c[3] * fVal2;
            local_7c = local_7c * fVal2;
            local_78 = local_78 * fVal2;
          }
          iVal12 = (uint32_t)uVal15 << 0x10;
          if (((local_74 != 0.0) || (iVal12 = (uint32_t)uVal15 << 0x10, local_70 != 0.0)) ||
             (iVal12 = (uint32_t)uVal15 << 0x10, local_6c != 0.0)) {
            fVal2 = 1.0 / SQRT(local_70 * local_70 + local_74 * local_74 + local_6c * local_6c);
            local_74 = local_74 * fVal2;
            local_70 = local_70 * fVal2;
            local_6c = local_6c * fVal2;
          }
          fPtr18 = local_8c;
          fPtr17 = local_3c;
          for (iVal16 = 10; iVal16 != 0; iVal16 = iVal16 + -1) {
            *fPtr17 = *fPtr18;
            fPtr18 = fPtr18 + 1;
            fPtr17 = fPtr17 + 1;
          }
          local_18 = 0;
        }
        iVal13 = Task_FindNext(iVal13,((uint32_t)(((uint64_t)((int16_t)((uint32_t)iVal12 >> 0x10)) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))));
      } while (iVal13 != 0);
    }
    local_90 = *(float *)(arg1 + 0x44);
    *(float *)(arg1 + 0x48) = local_90;
  }
  if (((*(float *)(arg1 + 0x2c) != *(float *)(arg1 + 0x38)) ||
      (*(float *)(arg1 + 0x30) != *(float *)(arg1 + 0x3c))) ||
     (*(float *)(arg1 + 0x34) != *(float *)(arg1 + 0x40))) {
    fVal2 = *(float *)(arg1 + 0x2c) - *(float *)(arg1 + 0x38);
    fVal3 = *(float *)(arg1 + 0x30) - *(float *)(arg1 + 0x3c);
    fVal4 = *(float *)(arg1 + 0x34) - *(float *)(arg1 + 0x40);
    Matrix_SetRotZ(local_8c,local_90);
    fVal5 = local_8c[2] * fVal4;
    fVal7 = local_8c[1] * fVal3;
    fVal6 = local_8c[0] * fVal2;
    fVal8 = local_78 * fVal4;
    fVal10 = local_7c * fVal3;
    fVal9 = local_8c[3] * fVal2;
    fVal4 = local_6c * fVal4;
    fVal3 = local_70 * fVal3;
    fVal2 = local_74 * fVal2;
    for (iVal11 = Task_FindChild(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL)))); iVal11 != 0;
        iVal11 = Task_FindNext(iVal11,globalData_00a7a620)) {
      *(double *)(iVal11 + 0xf8) =
           (double)(fVal6 + fVal7 + fVal5 + (float)*(double *)(iVal11 + 0xf8));
      *(double *)(iVal11 + 0x100) =
           (double)(fVal9 + fVal10 + fVal8 + (float)*(double *)(iVal11 + 0x100));
      *(double *)(iVal11 + 0x108) =
           (double)(fVal2 + fVal3 + fVal4 + (float)*(double *)(iVal11 + 0x108));
    }
    *(uint32_t *)(arg1 + 0x38) = *(uint32_t *)(arg1 + 0x2c);
    *(uint32_t *)(arg1 + 0x3c) = *(uint32_t *)(arg1 + 0x30);
    *(uint32_t *)(arg1 + 0x40) = *(uint32_t *)(arg1 + 0x34);
  }
  if (*(int32_t *)(arg1 + 0x20) < 0) {
    *(uint32_t *)(arg1 + 0x20) = 0;
  }
  if (((arg2 == (char *)0x0) || (*arg2 == '\0')) &&
     ((uPtr19 = *(uint32_t **)(arg1 + 8), *uPtr19 != 0 && (uPtr19 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uPtr19;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal14 = 0;
      }
      else {
        uVal14 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal14;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      uVal14 = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(uVal14 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr19[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(uVal14 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr19[7]])
                  (uPtr19,arg2);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr19 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr19 != (uint32_t *)0x0);
  }
  return;
}
