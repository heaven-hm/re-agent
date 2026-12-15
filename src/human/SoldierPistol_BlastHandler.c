/*
 * Project I.G.I. (2000) - decompiled function 0045A3D0
 *
 * Name      : SoldierPistol_BlastHandler
 * Module    : human
 * Signature : void SoldierPistol_BlastHandler(int32_t parameter1,int32_t parameter2)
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

void SoldierPistol_BlastHandler(int32_t parameter1,int32_t parameter2)
{
  float *floatPointer1;
  double doubleValue2;
  double *doublePointer3;
  uint32_t unsignedValue4;
  long double floatValue5;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  floatPointer1 = (float *)(parameter1 + 0x254);
  if (*(char *)(parameter1 + 0xcf6) == '\0') {
    return;
  }
  if ((*(int32_t *)(parameter1 + 0x800) != 0) && (*(char *)(*(int32_t *)(parameter1 + 0x800) + 0x3abc) != '\0')) {
    return;
  }
  HumanView_GetEye(&stackDoubleValue_30,*(uint32_t *)(parameter1 + 0x4ec));
  doublePointer3 = *(double **)(parameter2 + 4);
  stackDoubleValue_18 = *doublePointer3 - stackDoubleValue_30;
  stackDoubleValue_10 = doublePointer3[1] - stackDoubleValue_28;
  stackDoubleValue_8 = doublePointer3[2] - stackDoubleValue_20;
  floatValue5 = (long double)Vec3_Length(&stackDoubleValue_18);
  floatValue5 = floatValue5 - (long double)*(float *)(parameter2 + 0xc) * (long double)3.0;
  if ((long double)0.0 <= floatValue5) {
    floatValue5 = (long double)1.0 - floatValue5 / ((long double)*(float *)(parameter2 + 0xc) * (long double)6.0);
    if ((floatValue5 < (long double)0.0) || (floatValue5 == (long double)0.0)) goto label_0045a4c6;
  }
  else {
    floatValue5 = (long double)1.0;
  }
  HumanView_Shake(*(uint32_t *)(parameter1 + 0x4ec),(float)(floatValue5 * (long double)204.8),
                  (float)(floatValue5 * (long double)0.02617994),*(uint32_t *)(parameter2 + 0x14));
label_0045a4c6:
  *(uint32_t *)(parameter1 + 0x2e8) = 0xd;
  Human_GetLimbDamageRecord(floatPointer1,0xd);
  floatValue5 = (long double)Game_BlastFalloff(parameter2,parameter1,(double *)(parameter1 + 0x20),
                                     *(float *)(parameter1 + 0xa0) * 0.33333334,1);
  if (floatValue5 == (long double)0.0) {
    return;
  }
  floatValue5 = floatValue5 * (long double)*(float *)(parameter1 + 0x2cc);
  *(float *)(parameter1 + 0x2c8) = (float)(floatValue5 + (long double)*(float *)(parameter1 + 0x2c8));
  *floatPointer1 = (float)(floatValue5 + (long double)*floatPointer1);
  unsignedValue4 = *(uint32_t *)(parameter1 + 0x2f4);
  floatValue5 = floatValue5 + (long double)*(float *)(parameter1 + 0xd08);
  *(float *)(parameter1 + 0xd08) = (float)floatValue5;
  if (*(float *)(parameter1 + 600) <= *floatPointer1) {
    *(uint32_t *)(parameter1 + 0xd1c) = 0;
    unsignedValue4 = unsignedValue4 | 0x20000;
    *(double *)(parameter1 + 0xd20) = *(double *)(parameter1 + 0x20) - **(double **)(parameter2 + 4);
    *(double *)(parameter1 + 0xd28) =
         *(double *)(parameter1 + 0x28) - *(double *)(*(int32_t *)(parameter2 + 4) + 8);
    doubleValue2 = *(double *)(*(int32_t *)(parameter2 + 4) + 0x10);
    *(uint8_t *)(parameter1 + 0xcf5) = 1;
    *(double *)(parameter1 + 0xd30) = *(double *)(parameter1 + 0x30) - doubleValue2;
  }
  else if ((long double)*(float *)(parameter1 + 0xd04) < floatValue5) {
    Human_SayTimed(parameter1,string_ai_xplhit_0053e698,3);
    *(uint32_t *)(parameter1 + 0xd08) = 0;
    *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue4 | 0x10000;
    return;
  }
  *(uint32_t *)(parameter1 + 0x2f4) = unsignedValue4;
  return;
}
