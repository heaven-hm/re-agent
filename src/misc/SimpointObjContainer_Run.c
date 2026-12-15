/*
 * Project I.G.I. (2000) - decompiled function 005035B0
 *
 * Name      : SimpointObjContainer_Run
 * Module    : misc
 * Signature : uint32_t SimpointObjContainer_Run(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t SimpointObjContainer_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  int32_t * ptrVal8;
  double * dPtr9;
  float * fPtr10;
  float * fPtr11;
  double * dPtr12;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int32_t local_7c;
  float local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int32_t local_2c;
  float local_28;
  float local_24;
  double local_20;
  double local_18;
  double local_10;

  ptrVal8 = *(int32_t **)(arg1 + 8);
  if ((*ptrVal8 == 0) || (ptrVal8 == (int32_t *)0x0)) {
    if (*(char *)(arg1 + 0x60) != '\0') {
      QTask_FindType(arg1);
      return;
    }
  }
  else {
    fVal3 = *(float *)(arg1 + 0x44);
    local_28 = *(float *)(arg1 + 0x50) * *(float *)(arg1 + 0x4c) * fVal3;
    fVal1 = *(float *)(arg1 + 0x54) * 0.99;
    *(float *)(arg1 + 0x54) = fVal1;
    fVal2 = *(float *)(arg1 + 0x58) * 0.99;
    *(float *)(arg1 + 0x58) = fVal2;
    local_24 = *(float *)(arg1 + 0x5c) * 0.99;
    *(float *)(arg1 + 0x5c) = local_24;
    Matrix_SetEuler(&local_50,fVal1,fVal2,local_24);
    do {
      fVal1 = (float)ptrVal8[0x3c];
      ptrVal8[0x3c] = (int32_t)(fVal3 * fVal1);
      fVal2 = (float)ptrVal8[0x3d];
      ptrVal8[0x3d] = (int32_t)(fVal3 * fVal2);
      fVal4 = fVal3 * (float)ptrVal8[0x3e] - local_28;
      ptrVal8[0x3e] = (int32_t)fVal4;
      local_20 = (double)(fVal3 * fVal1 + (float)*(double *)(ptrVal8 + 8));
      local_18 = (double)(fVal3 * fVal2 + (float)*(double *)(ptrVal8 + 10));
      local_10 = (double)(fVal4 + (float)*(double *)(ptrVal8 + 0xc));
      dPtr9 = &local_20;
      dPtr12 = (double *)(ptrVal8 + 8);
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *(uint32_t *)dPtr12 = *(uint32_t *)dPtr9;
        dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
        dPtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr12 + 4));
      }
      local_a0[0] = local_4c * (float)ptrVal8[0x1f] +
                    local_48 * (float)ptrVal8[0x22] + local_50 * (float)ptrVal8[0x1c];
      fPtr11 = (float *)(ptrVal8 + 0x1c);
      local_a0[1] = local_50 * (float)ptrVal8[0x1d] +
                    local_4c * (float)ptrVal8[0x20] + local_48 * (float)ptrVal8[0x23];
      local_a0[2] = local_4c * (float)ptrVal8[0x21] +
                    local_48 * (float)ptrVal8[0x24] + local_50 * (float)ptrVal8[0x1e];
      local_a0[3] = local_40 * (float)ptrVal8[0x1f] +
                    local_3c * (float)ptrVal8[0x22] + local_44 * *fPtr11;
      local_90 = local_44 * (float)ptrVal8[0x1d] +
                 local_40 * (float)ptrVal8[0x20] + local_3c * (float)ptrVal8[0x23];
      local_7c = ptrVal8[0x25] + 1 + local_2c;
      local_8c = local_40 * (float)ptrVal8[0x21] +
                 local_3c * (float)ptrVal8[0x24] + local_44 * (float)ptrVal8[0x1e];
      local_88 = local_34 * (float)ptrVal8[0x1f] +
                 local_30 * (float)ptrVal8[0x22] + local_38 * *fPtr11;
      local_84 = local_38 * (float)ptrVal8[0x1d] +
                 local_34 * (float)ptrVal8[0x20] + local_30 * (float)ptrVal8[0x23];
      local_80 = local_34 * (float)ptrVal8[0x21] +
                 local_30 * (float)ptrVal8[0x24] + local_38 * (float)ptrVal8[0x1e];
      fPtr10 = local_a0;
      for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
        *fPtr11 = *fPtr10;
        fPtr10 = fPtr10 + 1;
        fPtr11 = fPtr11 + 1;
      }
      if (1000 < local_7c) {
        local_78[1] = local_a0[1];
        local_78[0] = local_a0[0];
        local_78[2] = local_a0[2];
        if (((local_a0[0] != 0.0) || (local_a0[1] != 0.0)) || (local_a0[2] != 0.0)) {
          fVal1 = 1.0 / SQRT(local_a0[2] * local_a0[2] +
                             local_a0[1] * local_a0[1] + local_a0[0] * local_a0[0]);
          local_78[0] = local_a0[0] * fVal1;
          local_78[1] = local_a0[1] * fVal1;
          local_78[2] = local_a0[2] * fVal1;
        }
        local_78[3] = local_84 * local_a0[2] - local_80 * local_a0[1];
        local_68 = -(local_88 * local_a0[2] - local_80 * local_a0[0]);
        local_64 = local_88 * local_a0[1] - local_84 * local_a0[0];
        local_60 = local_64 * local_78[1] - local_68 * local_78[2];
        local_5c = -(local_64 * local_78[0] - local_78[3] * local_78[2]);
        local_58 = local_68 * local_78[0] - local_78[3] * local_78[1];
        if (((local_78[3] != 0.0) || (local_68 != 0.0)) || (local_64 != 0.0)) {
          fVal1 = 1.0 / SQRT(local_78[3] * local_78[3] + local_68 * local_68 + local_64 * local_64);
          local_78[3] = local_78[3] * fVal1;
          local_68 = local_68 * fVal1;
          local_64 = local_64 * fVal1;
        }
        if (((local_60 != 0.0) || (local_5c != 0.0)) || (local_58 != 0.0)) {
          fVal1 = 1.0 / SQRT(local_58 * local_58 + local_5c * local_5c + local_60 * local_60);
          local_60 = local_60 * fVal1;
          local_5c = local_5c * fVal1;
          local_58 = local_58 * fVal1;
        }
        fPtr11 = local_78;
        fPtr10 = local_a0;
        for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
          *fPtr10 = *fPtr11;
          fPtr11 = fPtr11 + 1;
          fPtr10 = fPtr10 + 1;
        }
        local_7c = 0;
      }
      ptrVal8 = (int32_t *)*ptrVal8;
    } while (((ptrVal8 != (int32_t *)0x0) && (*ptrVal8 != 0)) && (ptrVal8 != (int32_t *)0x0));
    uPtr7 = *(uint32_t **)(arg1 + 8);
    if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal8 = (int32_t *)*uPtr7;
        if (ptrVal8 == (int32_t *)0x0) {
          uVal5 = 0;
        }
        else {
          uVal5 = -(uint32_t)(*ptrVal8 != 0) & (uint32_t)ptrVal8;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal5;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
        }
        uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr7 != (uint32_t *)0x0);
    }
  }
  return;
}
