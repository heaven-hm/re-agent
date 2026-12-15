/*
 * Project I.G.I. (2000) - decompiled function 0045FA80
 *
 * Name      : Human_CrushHandler
 * Module    : human
 * Signature : uint32_t Human_CrushHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_CrushHandler(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  float * fPtr3;
  char cVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  int32_t iVal7;
  double * dPtr8;
  long double fVal9;
  long double fVal10;
  float stackF_e4;
  double * stackDPtr_dc;
  double * stackDPtr_d8;
  uint32_t stackU_d4;
  uint8_t stackU_d0;
  uint32_t stackU_cc;
  uint32_t stackU_c8;
  uint32_t stackU_c4;
  uint32_t stackU_c0;
  uint8_t * stackUPtr_bc;
  double stackD_b8;
  double stackD_b0;
  double stackD_a8;
  double stackD_a0;
  double stackD_98;
  double stackD_90;
  double stackD_88;
  double stackD_80;
  double stackD_78;
  uint8_t stackArr_70 [76];
  uint32_t stackU_24;
  int32_t stackI_20;
  int32_t stackI_18;

  uPtr5 = (uint32_t *)DynCubeObj_GetPosition(arg1);
  iVal2 = *arg2;
  cVal4 = *(char *)(arg1 + 0xcf6);
  dPtr8 = &stackD_a0;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr8 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  uPtr5 = (uint32_t *)(iVal2 + 0x20);
  dPtr8 = &stackD_b8;
  for (iVal7 = 6; iVal7 != 0; iVal7 = iVal7 + -1) {
    *(uint32_t *)dPtr8 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    dPtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr8 + 4));
  }
  stackD_88 = stackD_b8 - stackD_a0;
  stackD_80 = stackD_b0 - stackD_98;
  stackD_78 = stackD_a8 - stackD_90;
  if (cVal4 != '\0') {
    if (*(float *)(iVal2 + 0x9c) <= *(float *)(iVal2 + 0xa0)) {
      fVal1 = *(float *)(iVal2 + 0xa0);
    }
    else {
      fVal1 = *(float *)(iVal2 + 0x9c);
    }
    if (*(float *)(iVal2 + 0x98) <= fVal1) {
      if (*(float *)(iVal2 + 0x9c) <= *(float *)(iVal2 + 0xa0)) {
        fVal1 = *(float *)(iVal2 + 0xa0);
      }
      else {
        fVal1 = *(float *)(iVal2 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(iVal2 + 0x98);
    }
    fVal9 = (long double)VirModel_GetRadius(*(uint32_t *)(iVal2 + 0x6c));
    fVal10 = (long double)Vec3d_Length(&stackD_88);
    if (fVal10 <= (long double)(double)(fVal9 * (long double)fVal1)) {
      stackDPtr_dc = &stackD_a0;
      stackDPtr_d8 = &stackD_b8;
      stackUPtr_bc = stackArr_70;
      stackU_d0 = 0xff;
      stackU_cc = 0;
      stackU_d4 = 1;
      stackU_c8 = 0;
      stackU_c4 = 0;
      stackU_c0 = 0x41424344;
      stackI_18 = 0;
      stackU_24 = 0;
      stackI_20 = 0;
      uVal6 = RigidDynCubeObj_GetType();
      (**(CodePointer **)(&globalData_00a9a0e0 + (uVal6 & 0xffff) * 4))(*arg2,&stackDPtr_dc);
      if ((stackI_18 == 0) || (stackI_20 != 0)) {
        fPtr3 = (float *)arg2[1];
        stackF_e4 = 0.0;
        if (50.0 <= SQRT(*fPtr3 * *fPtr3 + fPtr3[2] * fPtr3[2] + fPtr3[1] * fPtr3[1])) {
          stackF_e4 = 10000.0;
        }
        *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0xd;
        cVal4 = Human_IsPlayer(arg1);
        if ((cVal4 != '\0') && (cVal4 = PlayerXPHit(), cVal4 != '\0')) {
          return;
        }
        if ((*(int32_t *)(arg1 + 0x800) == 0) ||
           (*(char *)(*(int32_t *)(arg1 + 0x800) + 0x3abc) == '\0')) {
          *(float *)(arg1 + 0x2c8) = stackF_e4 + *(float *)(arg1 + 0x2c8);
          stackF_e4 = stackF_e4 + *(float *)(arg1 + 0x254);
          *(float *)(arg1 + 0x254) = stackF_e4;
          if (*(float *)(arg1 + 600) <= stackF_e4) {
            *(uint8_t *)(arg1 + 0xcf5) = 1;
            *(uint32_t *)(arg1 + 0x2f4) = *(uint32_t *)(arg1 + 0x2f4) | 0x20000;
          }
        }
      }
    }
  }
  return;
}
