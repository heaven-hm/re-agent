/*
 * Project I.G.I. (2000) - decompiled function 0045A3D0
 *
 * Name      : SoldierPistol_BlastHandler
 * Module    : human
 * Signature : uint32_t SoldierPistol_BlastHandler(int32_t arg1, int32_t arg2)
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

uint32_t SoldierPistol_BlastHandler(int32_t arg1, int32_t arg2)
{
  float * fPtr1;
  double dVal2;
  double * dPtr3;
  uint32_t uVal4;
  long double fVal5;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  fPtr1 = (float *)(arg1 + 0x254);
  if (*(char *)(arg1 + 0xcf6) == '\0') {
    return;
  }
  if ((*(int32_t *)(arg1 + 0x800) != 0) && (*(char *)(*(int32_t *)(arg1 + 0x800) + 0x3abc) != '\0')) {
    return;
  }
  HumanView_GetEye(&stackD_30,*(uint32_t *)(arg1 + 0x4ec));
  dPtr3 = *(double **)(arg2 + 4);
  stackD_18 = *dPtr3 - stackD_30;
  stackD_10 = dPtr3[1] - stackD_28;
  stackD_8 = dPtr3[2] - stackD_20;
  fVal5 = (long double)Vec3d_Length(&stackD_18);
  fVal5 = fVal5 - (long double)*(float *)(arg2 + 0xc) * (long double)3.0;
  if ((long double)0.0 <= fVal5) {
    fVal5 = (long double)1.0 - fVal5 / ((long double)*(float *)(arg2 + 0xc) * (long double)6.0);
    if ((fVal5 < (long double)0.0) || (fVal5 == (long double)0.0)) goto label_0045a4c6;
  }
  else {
    fVal5 = (long double)1.0;
  }
  HumanView_Shake(*(uint32_t *)(arg1 + 0x4ec),(float)(fVal5 * (long double)204.8),
                  (float)(fVal5 * (long double)0.02617994),*(uint32_t *)(arg2 + 0x14));
label_0045a4c6:
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x2e8)) = 0xd;
  HumanDamage_GetZone(fPtr1,0xd);
  fVal5 = (long double)Game_BlastFalloff(arg2,arg1,(double *)(arg1 + 0x20),
                                     *(float *)(arg1 + 0xa0) * 0.33333334,1);
  if (fVal5 == (long double)0.0) {
    return;
  }
  fVal5 = fVal5 * (long double)*(float *)(arg1 + 0x2cc);
  *(float *)(arg1 + 0x2c8) = (float)(fVal5 + (long double)*(float *)(arg1 + 0x2c8));
  *fPtr1 = (float)(fVal5 + (long double)*fPtr1);
  uVal4 = *(uint32_t *)(arg1 + 0x2f4);
  fVal5 = fVal5 + (long double)*(float *)(arg1 + 0xd08);
  *(float *)(arg1 + 0xd08) = (float)fVal5;
  if (*(float *)(arg1 + 600) <= *fPtr1) {
    *(uint32_t *)(arg1 + 0xd1c) = 0;
    uVal4 = uVal4 | 0x20000;
    *(double *)(arg1 + 0xd20) = *(double *)(arg1 + 0x20) - **(double **)(arg2 + 4);
    *(double *)(arg1 + 0xd28) =
         *(double *)(arg1 + 0x28) - *(double *)(*(int32_t *)(arg2 + 4) + 8);
    dVal2 = *(double *)(*(int32_t *)(arg2 + 4) + 0x10);
    *(uint8_t *)(arg1 + 0xcf5) = 1;
    *(double *)(arg1 + 0xd30) = *(double *)(arg1 + 0x30) - dVal2;
  }
  else if ((long double)*(float *)(arg1 + 0xd04) < fVal5) {
    Human_SayTimed(arg1,string_ai_xplhit_0053e698,3);
    *(uint32_t *)(arg1 + 0xd08) = 0;
    *(uint32_t *)(arg1 + 0x2f4) = uVal4 | 0x10000;
    return;
  }
  *(uint32_t *)(arg1 + 0x2f4) = uVal4;
  return;
}
