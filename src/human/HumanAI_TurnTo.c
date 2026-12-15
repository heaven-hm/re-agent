/*
 * Project I.G.I. (2000) - decompiled function 004522D0
 *
 * Name      : HumanAI_TurnTo
 * Module    : human
 * Signature : uint32_t HumanAI_TurnTo(int32_t arg1, uint32_t *arg2, double arg3, int32_t arg4)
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

uint32_t HumanAI_TurnTo(int32_t arg1, uint32_t *arg2, double arg3, int32_t arg4)
{
  float fVal1;
  float fVal2;
  float fVal3;
  double dVal4;
  double dVal5;
  double dVal6;
  float fVal7;
  uint16_t extraOutVar;
  uint32_t uVal8;
  int32_t iVal9;
  double * dPtr10;
  char ** cPtrPtr11;
  long double fVal12;
  char * apcStack_58 [2];
  double local_50;
  double local_48;
  float local_30;
  float local_2c;
  double local_20;
  double local_18;
  double local_10;

  dPtr10 = &local_20;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *(uint32_t *)dPtr10 = *arg2;
    arg2 = arg2 + 1;
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
  }
  if (arg4 != '\0') {
    local_10 = *(double *)(arg1 + 0x48);
  }
  dVal4 = local_20 - *(double *)(arg1 + 0x38);
  dVal5 = local_18 - *(double *)(arg1 + 0x40);
  dVal6 = local_10 - *(double *)(arg1 + 0x48);
  local_20 = (double)*(float *)(arg1 + 0x84) * dVal5 +
             (double)*(float *)(arg1 + 0x78) * dVal4 + (double)*(float *)(arg1 + 0x90) * dVal6
  ;
  local_18 = (double)*(float *)(arg1 + 0x94) * dVal6 +
             (double)*(float *)(arg1 + 0x88) * dVal5 + (double)*(float *)(arg1 + 0x7c) * dVal4
  ;
  local_10 = (double)*(float *)(arg1 + 0x80) * dVal4 +
             (double)*(float *)(arg1 + 0x98) * dVal6 + (double)*(float *)(arg1 + 0x8c) * dVal5
  ;
  dPtr10 = &local_20;
  cPtrPtr11 = apcStack_58;
  for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
    *cPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr10);
    dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
    cPtrPtr11 = cPtrPtr11 + 1;
  }
  fVal12 = (long double)Vec3d_YawAngle();
  fVal12 = -fVal12;
  fVal1 = (float)fVal12;
  fVal2 = (float)fVal12;
  if (fVal12 < (long double)0.0) {
    fVal12 = -fVal12;
  }
  if (fVal12 <= (long double)1.5707964) {
    dPtr10 = &local_20;
    cPtrPtr11 = apcStack_58;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *cPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr10);
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      cPtrPtr11 = cPtrPtr11 + 1;
    }
    fVal12 = (long double)Vec3d_PitchAngle();
label_00452453:
    local_30 = (float)fVal12;
  }
  else {
    local_20 = (double)*(float *)(arg1 + 0x7c);
    local_18 = (double)*(float *)(arg1 + 0x88);
    local_10 = (double)*(float *)(arg1 + 0x94);
    dPtr10 = &local_20;
    cPtrPtr11 = apcStack_58;
    for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
      *cPtrPtr11 = (char *)(uintptr_t)(int64_t)(*(uint32_t *)dPtr10);
      dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
      cPtrPtr11 = cPtrPtr11 + 1;
    }
    fVal12 = (long double)Vec3d_PitchAngle();
    local_30 = (float)-fVal12;
    fVal3 = local_30;
    if (-fVal12 < (long double)0.0) {
      fVal3 = -local_30;
    }
    if (1.5707964 < fVal3) {
      if (0.0 <= local_30) {
        fVal12 = (long double)3.1415927 - (long double)local_30;
      }
      else {
        fVal12 = (long double)-3.1415927 - (long double)local_30;
      }
      goto label_00452453;
    }
  }
  fVal7 = local_30;
  fVal3 = -*(float *)(arg1 + 0x3ec8);
  if (fVal3 <= local_30) {
    if (local_30 <= *(float *)(arg1 + 0x3ec8)) goto label_00452491;
    fVal3 = *(float *)(arg1 + 0x3ec8);
  }
  local_30 = fVal3;
label_00452491:
  local_2c = -*(float *)(arg1 + 0x3ecc);
  if ((local_2c <= fVal1) && (local_2c = fVal1, *(float *)(arg1 + 0x3ecc) < fVal1)) {
    local_2c = *(float *)(arg1 + 0x3ecc);
  }
  local_48 = (double)local_2c;
  local_50 = (double)local_30;
  apcStack_58[1] = string_CA_f_CG_f_0053debc;
  apcStack_58[0] = (char *)0xffffffff;
  Debug_Log(arg1);
  local_48 = (double)fVal2;
  local_50 = (double)fVal7;
  apcStack_58[1] = string_A_f_G_f_0053dfa0;
  apcStack_58[0] = (char *)0xffffffff;
  Debug_Log(arg1);
  *(float *)(arg1 + 0x3c74) = local_2c * 0.31830987;
  *(float *)(arg1 + 0x3c78) = local_30 * 0.31830987;
  if (fVal7 < 0.0) {
    fVal7 = -fVal7;
  }
  uVal8 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(fVal7 < arg3) << 8 | (uint16_t)(igi_nan_cmp(fVal7) || igi_nan_cmp(arg3)) << 10 |
                   (uint16_t)(fVal7 == arg3) << 0xe) & 0xFFFFULL)));
  if (fVal7 < arg3 || (fVal7 == arg3) != 0) {
    if (fVal2 < 0.0) {
      fVal2 = -fVal2;
    }
    uVal8 = ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((uint16_t)(fVal2 < arg3) << 8 | (uint16_t)(igi_nan_cmp(fVal2) || igi_nan_cmp(arg3)) << 10 |
                     (uint16_t)(fVal2 == arg3) << 0xe) & 0xFFFFULL)));
    if (fVal2 < arg3 || (fVal2 == arg3) != 0) {
      return ((uint32_t)(((uint64_t)((int3)((uint32_t)uVal8 >> 8)) << 8) | ((uint64_t)(1) & 0xFFULL)));
    }
  }
  return uVal8;
}
