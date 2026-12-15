/*
 * Project I.G.I. (2000) - decompiled function 00462CF0
 *
 * Name      : Human_MoveOnPlatform
 * Module    : human
 * Signature : uint32_t Human_MoveOnPlatform(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_MoveOnPlatform(int32_t arg1)
{
  float fVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  float fVal5;
  float fVal6;
  uint32_t uVal7;
  int32_t iVal8;
  double * dPtr9;
  double * dPtr10;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  iVal4 = *(int32_t *)(arg1 + 0x76c);
  fVal1 = *(float *)(iVal4 + 0x80);
  fVal2 = *(float *)(iVal4 + 0x74);
  fVal3 = *(float *)(iVal4 + 0x8c);
  fVal6 = *(float *)(arg1 + 0x528) * *(float *)(iVal4 + 0x90) +
          *(float *)(iVal4 + 0x78) * *(float *)(arg1 + 0x520) +
          *(float *)(arg1 + 0x524) * *(float *)(iVal4 + 0x84);
  local_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_28), 4)) << 32) | ((uint64_t)(fVal6) & 0xFFFFFFFFULL)));
  fVal5 = *(float *)(arg1 + 0x528) * *(float *)(iVal4 + 0x88) +
          *(float *)(arg1 + 0x524) * *(float *)(iVal4 + 0x7c) +
          *(float *)(iVal4 + 0x70) * *(float *)(arg1 + 0x520) +
          (float)*(double *)(arg1 + 0x770);
  *(double *)(arg1 + 0x770) = (double)fVal5;
  fVal1 = fVal3 * *(float *)(arg1 + 0x528) +
          fVal2 * *(float *)(arg1 + 0x520) + *(float *)(arg1 + 0x524) * fVal1 +
          (float)*(double *)(arg1 + 0x778);
  *(double *)(arg1 + 0x778) = (double)fVal1;
  fVal6 = fVal6 + (float)*(double *)(arg1 + 0x780);
  *(double *)(arg1 + 0x780) = (double)fVal6;
  local_18 = (double)(*(float *)(iVal4 + 0x78) * fVal6 +
                     *(float *)(iVal4 + 0x70) * fVal5 + *(float *)(iVal4 + 0x74) * fVal1);
  local_10 = (double)(*(float *)(iVal4 + 0x80) * fVal1 +
                     *(float *)(iVal4 + 0x7c) * fVal5 + *(float *)(iVal4 + 0x84) * fVal6);
  local_8 = (double)(*(float *)(iVal4 + 0x8c) * fVal1 +
                    *(float *)(iVal4 + 0x88) * fVal5 + *(float *)(iVal4 + 0x90) * fVal6);
  dPtr9 = &local_18;
  dPtr10 = &local_30;
  for (iVal8 = 6; iVal8 != 0; iVal8 = iVal8 + -1) {
    *(uint32_t *)dPtr10 = *(uint32_t *)dPtr9;
    dPtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr9 + 4));
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  local_30 = local_18 + *(double *)(iVal4 + 0x20);
  local_28 = local_28 + *(double *)(iVal4 + 0x28);
  local_20 = local_20 + *(double *)(iVal4 + 0x30);
  uVal7 = Game_GetWorld(arg1,&local_30,*(uint32_t *)(arg1 + 0xa0));
  DynCube_Move(uVal7);
  return;
}
