/*
 * Project I.G.I. (2000) - decompiled function 00465F50
 *
 * Name      : DeathZone_Move
 * Module    : deathzone
 * Signature : uint32_t DeathZone_Move(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

uint32_t DeathZone_Move(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double dVal2;
  float * fPtr3;
  char cVal4;
  uint32_t uVal5;
  uint16_t extraOutVar;
  int32_t iVal6;
  uint32_t * uPtr7;
  uint64_t * uPtr8;
  double * dPtr9;
  double * dPtr10;
  long double fVal11;
  double stackD_58;
  double stackD_50;
  double stackD_48;
  double stackD_40;
  double stackD_38;
  double stackD_30;
  uint64_t stackU_28;
  uint64_t stackU_20;
  uint64_t stackU_18;
  float stackF_10;
  float stackF_c;
  float stackF_8;
  int32_t stackI_4;

  uVal5 = Vehicle_GetType();
  cVal4 = TaskType_IsA
                    (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(arg1 + 0x130) + 0x1c)) & 0xFFFFULL))),uVal5)
  ;
  if (cVal4 != '\0') {
    fPtr3 = (float *)arg2[1];
    fVal1 = fPtr3[2];
    uPtr7 = (uint32_t *)(arg1 + 0xf0);
    dPtr9 = &stackD_58;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr9 = *uPtr7;
      uPtr7 = uPtr7 + 1;
      dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    }
    dVal2 = (double)(*fPtr3 * (float)stackD_58 +
                    fPtr3[1] * (float)stackD_50 + fVal1 * (float)stackD_48);
    stackU_28 = dVal2;
    stackU_20 = (double)(fPtr3[3] * (float)stackD_58 +
                        fPtr3[4] * (float)stackD_50 + fPtr3[5] * (float)stackD_48);
    dPtr9 = (double *)*arg2;
    stackU_18 = (double)(fPtr3[6] * (float)stackD_58 +
                        fPtr3[7] * (float)stackD_50 + fPtr3[8] * (float)stackD_48);
    uPtr8 = &stackU_28;
    dPtr10 = &stackD_40;
    for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
      *(uint32_t *)dPtr10 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    }
    stackD_40 = dVal2 + *dPtr9;
    stackD_38 = stackD_38 + dPtr9[1];
    stackD_30 = stackD_30 + dPtr9[2];
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
    if (*(float *)(arg1 + 0x98) <= fVal1) {
      if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
        fVal1 = *(float *)(arg1 + 0xa0);
      }
      else {
        fVal1 = *(float *)(arg1 + 0x9c);
      }
    }
    else {
      fVal1 = *(float *)(arg1 + 0x98);
    }
    fVal11 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
    uVal5 = Game_GetWorld(arg1,&stackD_40,(float)(fVal11 * (long double)fVal1));
    DynCube_Move(uVal5);
    fPtr3 = (float *)arg2[1];
    stackU_28 = (double)((uint64_t)(((uint64_t)(fPtr3[2] * *(float *)(arg1 + 0x124) +
                                 *(float *)(arg1 + 0x118) * fPtr3[1] +
                                 *fPtr3 * *(float *)(arg1 + 0x10c)) << 32) | ((uint64_t)(fPtr3[2] * *(float *)(arg1 + 0x120) +
                                 *(float *)(arg1 + 0x114) * fPtr3[1] +
                                 *fPtr3 * *(float *)(arg1 + 0x108)) & 0xFFFFFFFFULL)));
    stackU_20 = (double)((uint64_t)(((uint64_t)(fPtr3[4] * *(float *)(arg1 + 0x114) +
                                 fPtr3[3] * *(float *)(arg1 + 0x108) +
                                 fPtr3[5] * *(float *)(arg1 + 0x120)) << 32) | ((uint64_t)(fPtr3[2] * *(float *)(arg1 + 0x128) +
                                 *(float *)(arg1 + 0x11c) * fPtr3[1] +
                                 *fPtr3 * *(float *)(arg1 + 0x110)) & 0xFFFFFFFFULL)));
    stackU_18 = (double)((uint64_t)(((uint64_t)(fPtr3[4] * *(float *)(arg1 + 0x11c) +
                                 fPtr3[3] * *(float *)(arg1 + 0x110) +
                                 fPtr3[5] * *(float *)(arg1 + 0x128)) << 32) | ((uint64_t)(fPtr3[4] * *(float *)(arg1 + 0x118) +
                                 fPtr3[3] * *(float *)(arg1 + 0x10c) +
                                 fPtr3[5] * *(float *)(arg1 + 0x124)) & 0xFFFFFFFFULL)));
    stackF_10 = fPtr3[7] * *(float *)(arg1 + 0x114) +
                fPtr3[6] * *(float *)(arg1 + 0x108) + fPtr3[8] * *(float *)(arg1 + 0x120);
    stackF_c = fPtr3[7] * *(float *)(arg1 + 0x118) +
               fPtr3[6] * *(float *)(arg1 + 0x10c) + fPtr3[8] * *(float *)(arg1 + 0x124);
    stackI_4 = (int32_t)fPtr3[9] + 1 + *(int32_t *)(arg1 + 300);
    stackF_8 = fPtr3[7] * *(float *)(arg1 + 0x11c) +
               fPtr3[6] * *(float *)(arg1 + 0x110) + fPtr3[8] * *(float *)(arg1 + 0x128);
    uPtr8 = &stackU_28;
    uPtr7 = (uint32_t *)(arg1 + 0x70);
    for (iVal6 = 10; iVal6 != 0; iVal6 = iVal6 + -1) {
      *uPtr7 = *(uint32_t *)uPtr8;
      uPtr8 = (uint64_t *)((int32_t)uPtr8 + 4);
      uPtr7 = uPtr7 + 1;
    }
  }
  return;
}
