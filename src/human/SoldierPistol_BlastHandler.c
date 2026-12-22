/*
 * Project I.G.I. (2000) - decompiled function 0045A3D0
 *
 * Name      : SoldierPistol_BlastHandler
 * Module    : human
 * Signature : void SoldierPistol_BlastHandler(Soldier * soldier, SoldierBlast * soldierBlast)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_BlastHandler(Soldier * soldier, SoldierBlast * soldierBlast)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  int32_t entry = (int32_t)igi_guest_addr((const void *)(soldierBlast));
  float * floatPtr1;
  double doubleValue2;
  double * doublePtr3;
  uint32_t uintValue4;
  long double floatValue5;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  floatPtr1 = (float *)(human + 0x254);
  if (*(char *)(human + 0xcf6) == '\0') {
    return;
  }
  if ((*(int32_t *)(human + 0x800) != 0) && (*(char *)(*(int32_t *)(human + 0x800) + 0x3abc) != '\0')) {
    return;
  }
  HumanView_GetEye((double *)(uintptr_t)(&stackDouble_30), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  doublePtr3 = *(double **)(entry + 4);
  stackDouble_18 = *doublePtr3 - stackDouble_30;
  stackDouble_10 = doublePtr3[1] - stackDouble_28;
  stackDouble_8 = doublePtr3[2] - stackDouble_20;
  floatValue5 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&stackDouble_18));
  floatValue5 = floatValue5 - (long double)*(float *)(entry + 0xc) * (long double)3.0;
  if ((long double)0.0 <= floatValue5) {
    floatValue5 = (long double)1.0 - floatValue5 / ((long double)*(float *)(entry + 0xc) * (long double)6.0);
    if ((floatValue5 < (long double)0.0) || (floatValue5 == (long double)0.0)) goto label_0045a4c6;
  }
  else {
    floatValue5 = (long double)1.0;
  }
  HumanView_Shake(*(uint32_t *)(human + 0x4ec),(float)(floatValue5 * (long double)204.8),
                  (float)(floatValue5 * (long double)0.02617994),*(uint32_t *)(entry + 0x14));
label_0045a4c6:
  *(uint32_t *)(uintptr_t)(int64_t)((human + 0x2e8)) = 0xd;
  HumanDamage_GetZone(floatPtr1,0xd);
  floatValue5 = (long double)Game_BlastFalloff(entry,human,(double *)(human + 0x20),
                                     *(float *)(human + 0xa0) * 0.33333334,1);
  if (floatValue5 == (long double)0.0) {
    return;
  }
  floatValue5 = floatValue5 * (long double)*(float *)(human + 0x2cc);
  *(float *)(human + 0x2c8) = (float)(floatValue5 + (long double)*(float *)(human + 0x2c8));
  *floatPtr1 = (float)(floatValue5 + (long double)*floatPtr1);
  uintValue4 = *(uint32_t *)(human + 0x2f4);
  floatValue5 = floatValue5 + (long double)*(float *)(human + 0xd08);
  *(float *)(human + 0xd08) = (float)floatValue5;
  if (*(float *)(human + 600) <= *floatPtr1) {
    *(uint32_t *)(human + 0xd1c) = 0;
    uintValue4 = uintValue4 | 0x20000;
    *(double *)(human + 0xd20) = *(double *)(human + 0x20) - **(double **)(entry + 4);
    *(double *)(human + 0xd28) =
         *(double *)(human + 0x28) - *(double *)(*(int32_t *)(entry + 4) + 8);
    doubleValue2 = *(double *)(*(int32_t *)(entry + 4) + 0x10);
    *(uint8_t *)(human + 0xcf5) = 1;
    *(double *)(human + 0xd30) = *(double *)(human + 0x30) - doubleValue2;
  }
  else if ((long double)*(float *)(human + 0xd04) < floatValue5) {
    Human_SayTimed((Human *)(uintptr_t)(human), (const char *)(uintptr_t)(string_ai_xplhit_0053e698), (int)(3));
    *(uint32_t *)(human + 0xd08) = 0;
    *(uint32_t *)(human + 0x2f4) = uintValue4 | 0x10000;
    return;
  }
  *(uint32_t *)(human + 0x2f4) = uintValue4;
  return;

}
