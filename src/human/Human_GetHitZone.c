/*
 * Project I.G.I. (2000) - decompiled function 00489C60
 *
 * Name      : Human_GetHitZone
 * Module    : human
 * Signature : int32_t Human_GetHitZone(int32_t arg1, int32_t *arg2)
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

int32_t Human_GetHitZone(int32_t arg1, int32_t *arg2)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  int32_t iVal6;
  long double fVal7;
  uint64_t local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;

  fVal3 = -(float)arg2[3];
  local_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(local_28), 4)) << 32) | ((uint64_t)(arg2[4]) & 0xFFFFFFFFULL)));
  fVal2 = -(float)arg2[4];
  fVal5 = -(float)arg2[2] * *(float *)(arg1 + 0x78) +
          fVal3 * *(float *)(arg1 + 0x84) + fVal2 * *(float *)(arg1 + 0x90);
  local_30 = (double)((uint64_t)(((uint64_t)(arg2[3]) << 32) | ((uint64_t)(fVal5) & 0xFFFFFFFFULL)));
  fVal2 = -(float)arg2[2] * *(float *)(arg1 + 0x7c) +
          fVal3 * *(float *)(arg1 + 0x88) + fVal2 * *(float *)(arg1 + 0x94);
  if (*(int32_t *)(*arg2 + 0x44) < 0x1e) {
    iVal6 = *(int32_t *)(&globalData_005412a4 + *(int32_t *)(*arg2 + 0x44) * 4);
    if (iVal6 != 0xc) goto label_00489d6d;
  }
  else {
    iVal6 = 0xc;
  }
  if (fVal2 <= 0.0) {
    fVal3 = fVal2;
    if (fVal2 < 0.0) {
      fVal3 = -fVal2;
    }
    fVal4 = fVal5;
    if (fVal5 < 0.0) {
      fVal4 = -fVal5;
    }
    if (fVal4 < fVal3) {
      iVal6 = 0xe;
    }
  }
  if (fVal2 < 0.0) {
    return iVal6;
  }
  if (fVal5 < 0.0) {
    fVal5 = -fVal5;
  }
  if (fVal5 < fVal2) {
    iVal6 = 0xd;
  }
label_00489d6d:
  if (0.0 <= fVal2) {
    Model_GetBonePoint(&local_30,arg1,4,string_000_01_1_0054131c);
    local_30 = local_30 + *(double *)(arg1 + 0x20);
    iVal1 = *arg2;
    local_28 = local_28 + *(double *)(arg1 + 0x28);
    local_20 = local_20 + *(double *)(arg1 + 0x30);
    local_18 = *(double *)(iVal1 + 8) - local_30;
    local_10 = *(double *)(iVal1 + 0x10) - local_28;
    local_8 = *(double *)(iVal1 + 0x18) - local_20;
    fVal7 = (long double)Vec3d_Length(&local_18);
    if (fVal7 < (long double)614.4) {
      return 0xf;
    }
  }
  return iVal6;
}
