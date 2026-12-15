/*
 * Project I.G.I. (2000) - decompiled function 0045A5E0
 *
 * Name      : SoldierPistol_PunchHandler
 * Module    : human
 * Signature : uint32_t SoldierPistol_PunchHandler(int32_t arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t SoldierPistol_PunchHandler(int32_t arg1, float *arg2)
{
  float * fPtr1;
  float fVal2;
  double * dPtr3;
  double * dPtr4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  double stackD_4c;
  double stackD_44;
  double stackD_3c;
  double stackD_34;
  double stackD_2c;
  double stackD_24;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  double * stackDPtr_c;
  float stackF_8;
  float stackF_4;

  fPtr1 = (float *)(arg1 + 0x254);
  if ((*(int32_t *)(arg1 + 0x800) == 0) || (*(char *)(*(int32_t *)(arg1 + 0x800) + 0x3abc) == '\0')) {
    stackD_34 = (double)(*(float *)(arg1 + 0x7c) * 4096.0);
    stackD_2c = (double)(*(float *)(arg1 + 0x88) * 4096.0);
    stackD_24 = (double)(*(float *)(arg1 + 0x94) * 4096.0);
    dPtr3 = (double *)DynCubeObj_GetPosition(arg1);
    dPtr4 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(arg2[1]));
    stackD_4c = *dPtr3 - *dPtr4;
    iVal5 = DynCubeObj_GetPosition(arg1);
    iVal6 = DynCubeObj_GetPosition(arg2[1]);
    stackD_44 = *(double *)(iVal5 + 8) - *(double *)(iVal6 + 8);
    iVal5 = DynCubeObj_GetPosition(arg1);
    iVal6 = DynCubeObj_GetPosition(arg2[1]);
    stackD_3c = *(double *)(iVal5 + 0x10) - *(double *)(iVal6 + 0x10);
    Vec3d_Normalize(&stackD_4c);
    iVal5 = 0xe;
    if (stackD_4c * stackD_34 + stackD_44 * stackD_2c + stackD_3c * stackD_24 < 0.0) {
      iVal5 = 0xd;
    }
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = iVal5;
    HumanDamage_GetZone(fPtr1,iVal5);
    fVal2 = *(float *)(arg1 + 0x264 + iVal5 * 8) * *arg2;
    *(float *)(arg1 + 0x260 + iVal5 * 8) = fVal2 + *(float *)(arg1 + 0x260 + iVal5 * 8);
    *fPtr1 = fVal2 + *fPtr1;
    uVal7 = *(uint32_t *)(arg1 + 0x2f4);
    fVal2 = fVal2 + *(float *)(arg1 + 0xd08);
    *(float *)(arg1 + 0xd08) = fVal2;
    if (*(float *)(arg1 + 600) <= *fPtr1) {
      *(uint32_t *)(arg1 + 0xd1c) = 2;
      dPtr3 = &stackD_4c;
      uPtr8 = (uint32_t *)(arg1 + 0xd20);
      for (iVal5 = 6; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr8 = *(uint32_t *)dPtr3;
        dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
        uPtr8 = uPtr8 + 1;
      }
      uVal7 = uVal7 | 0x20000;
      *(uint8_t *)(arg1 + 0xcf5) = 1;
    }
    else {
      if (*(float *)(arg1 + 0xd04) < fVal2) {
        uVal7 = uVal7 | 0x10000;
        *(uint32_t *)(arg1 + 0xd08) = 0;
      }
      Human_SayTimed(arg1,string_ai_hit_0053e690,3);
    }
    *(uint32_t *)(arg1 + 0x2f4) = uVal7;
  }
  stackDPtr_c = &stackD_34;
  stackU_1c = 0xf;
  stackU_18 = 1;
  stackF_8 = arg2[1];
  stackU_14 = 0;
  stackF_4 = stackF_8;
  HumanAI_Send(*(uint32_t *)(arg1 + 0x800),&stackU_1c);
  return;
}
