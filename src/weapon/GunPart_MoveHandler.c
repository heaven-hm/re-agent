/*
 * Project I.G.I. (2000) - decompiled function 004776C0
 *
 * Name      : GunPart_MoveHandler
 * Module    : weapon
 * Signature : uint32_t GunPart_MoveHandler(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPart_MoveHandler(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  double dVal2;
  float * fPtr3;
  int32_t iVal4;
  double * dPtr5;
  uint64_t * uPtr6;
  uint32_t * uPtr7;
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

  fPtr3 = (float *)arg2[1];
  dVal2 = (double)(*fPtr3 * (float)*(double *)(arg1 + 0xf0) +
                  fPtr3[1] * (float)*(double *)(arg1 + 0xf8) +
                  fPtr3[2] * (float)*(double *)(arg1 + 0x100));
  stackU_28 = dVal2;
  stackU_20 = (double)(fPtr3[3] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr3[4] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr3[5] * (float)*(double *)(arg1 + 0x100));
  stackU_18 = (double)(fPtr3[6] * (float)*(double *)(arg1 + 0xf0) +
                      fPtr3[7] * (float)*(double *)(arg1 + 0xf8) +
                      fPtr3[8] * (float)*(double *)(arg1 + 0x100));
  uPtr6 = &stackU_28;
  dPtr5 = &stackD_40;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *(uint32_t *)dPtr5 = *(uint32_t *)uPtr6;
    uPtr6 = (uint64_t *)((int32_t)uPtr6 + 4);
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
  }
  dPtr5 = (double *)*arg2;
  stackD_40 = dVal2 + *dPtr5;
  stackD_38 = stackD_38 + dPtr5[1];
  stackD_30 = stackD_30 + dPtr5[2];
  fVal1 = *(float *)(arg1 + 0x114);
  dPtr5 = &stackD_40;
  uPtr7 = (uint32_t *)(arg1 + 0x20);
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr7 = *(uint32_t *)dPtr5;
    dPtr5 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr5 + 4));
    uPtr7 = uPtr7 + 1;
  }
  fPtr3 = (float *)arg2[1];
  stackU_28 = (double)((uint64_t)(((uint64_t)(*fPtr3 * *(float *)(arg1 + 0x10c) +
                               fPtr3[2] * *(float *)(arg1 + 0x124) +
                               *(float *)(arg1 + 0x118) * fPtr3[1]) << 32) | ((uint64_t)(*fPtr3 * *(float *)(arg1 + 0x108) +
                               fPtr3[2] * *(float *)(arg1 + 0x120) + fVal1 * fPtr3[1]) & 0xFFFFFFFFULL)));
  stackU_20 = (double)((uint64_t)(((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x108) +
                               *(float *)(arg1 + 0x114) * fPtr3[4] +
                               fPtr3[5] * *(float *)(arg1 + 0x120)) << 32) | ((uint64_t)(*fPtr3 * *(float *)(arg1 + 0x110) +
                               fPtr3[2] * *(float *)(arg1 + 0x128) +
                               *(float *)(arg1 + 0x11c) * fPtr3[1]) & 0xFFFFFFFFULL)));
  stackU_18 = (double)((uint64_t)(((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x110) +
                               *(float *)(arg1 + 0x11c) * fPtr3[4] +
                               fPtr3[5] * *(float *)(arg1 + 0x128)) << 32) | ((uint64_t)(fPtr3[3] * *(float *)(arg1 + 0x10c) +
                               *(float *)(arg1 + 0x118) * fPtr3[4] +
                               fPtr3[5] * *(float *)(arg1 + 0x124)) & 0xFFFFFFFFULL)));
  stackF_10 = fPtr3[6] * *(float *)(arg1 + 0x108) +
              *(float *)(arg1 + 0x114) * fPtr3[7] + fPtr3[8] * *(float *)(arg1 + 0x120);
  stackF_c = fPtr3[6] * *(float *)(arg1 + 0x10c) +
             *(float *)(arg1 + 0x118) * fPtr3[7] + fPtr3[8] * *(float *)(arg1 + 0x124);
  stackI_4 = (int32_t)fPtr3[9] + 1 + *(int32_t *)(arg1 + 300);
  stackF_8 = fPtr3[6] * *(float *)(arg1 + 0x110) +
             *(float *)(arg1 + 0x11c) * fPtr3[7] + fPtr3[8] * *(float *)(arg1 + 0x128);
  uPtr6 = &stackU_28;
  uPtr7 = (uint32_t *)(arg1 + 0x70);
  for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr7 = *(uint32_t *)uPtr6;
    uPtr6 = (uint64_t *)((int32_t)uPtr6 + 4);
    uPtr7 = uPtr7 + 1;
  }
  return;
}
