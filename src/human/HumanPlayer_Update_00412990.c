/*
 * Project I.G.I. (2000) - decompiled function 00412990
 *
 * Name      : HumanPlayer_Update_00412990
 * Module    : human
 * Signature : uint32_t HumanPlayer_Update_00412990(double arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.545, confidence 5/6
 * Naming    : catalog+disambiguated (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_Update_00412990(double arg1, int32_t arg2)
{
  float * fPtr1;
  double * dPtr2;
  int32_t iVal3;
  int32_t iVal4;
  char cVal5;
  int32_t * ptrVal6;
  uint32_t uVal7;
  long double fVal8;
  long double fVal9;
  long double fVal10;
  float stackF_38;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal4 = (int32_t)arg1;
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x254));
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xcf6)) == '\0') {
    return;
  }
  ptrVal6 = (int32_t *)Profile_GetActive();
  if (ptrVal6 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  HumanView_GetEye(&stackD_18,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4ec)));
  dPtr2 = *(double **)(arg2 + 4);
  stackD_30 = stackD_18 - *dPtr2;
  stackD_28 = stackD_10 - dPtr2[1];
  stackD_20 = stackD_8 - dPtr2[2];
  fVal8 = (long double)Vec3d_Length(&stackD_30);
  if ((fVal8 < ((long double)*(float *)(arg2 + 0x10) + (long double)*(float *)(arg2 + 0xc)) *
               (long double)1.5) && (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x52c)) == '\0')) {
    fVal9 = (long double)stackD_30;
    stackF_38 = (float)stackD_28;
    fVal10 = (long double)stackD_20;
    if ((fVal9 != (long double)0.0) || ((stackF_38 != 0.0 || (fVal10 != (long double)0.0)))) {
      fVal10 = (long double)1.0 /
               SQRT(fVal10 * fVal10 + (long double)stackF_38 * (long double)stackF_38 + fVal9 * fVal9);
      fVal9 = fVal9 * fVal10;
      stackF_38 = (float)((long double)stackF_38 * fVal10);
    }
    *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x678)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x678));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x670)) =
         (float)(fVal9 * (long double)758.5185 + (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x670)));
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x674)) = stackF_38 * 758.5185 + *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x674));
  }
  if (fVal8 < (long double)102400.0) {
    *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xdc8)) =
         (float)(((long double)1.0 - fVal8 * (long double)9.765625e-06) +
                (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xdc8)));
  }
  fVal8 = fVal8 - (long double)*(float *)(arg2 + 0xc) * (long double)3.0;
  if ((long double)0.0 <= fVal8) {
    fVal8 = (long double)1.0 - fVal8 / ((long double)*(float *)(arg2 + 0xc) * (long double)6.0);
    if ((fVal8 < (long double)0.0) || (fVal8 == (long double)0.0)) goto label_00412b90;
  }
  else {
    fVal8 = (long double)1.0;
  }
  HumanView_Shake(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x4ec)),(float)(fVal8 * (long double)204.8),
                  (float)(fVal8 * (long double)0.01308997),*(uint32_t *)(arg2 + 0x14));
label_00412b90:
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e8)) = 0xd;
  HumanDamage_GetZone(fPtr1,0xd);
  fVal8 = (long double)Game_BlastFalloff(arg2,arg1,(int32_t)arg1 + 0x20,
                                     *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xa0)) * 0.33333334,1);
  if (fVal8 == (long double)0.0) {
    return;
  }
  iVal3 = *ptrVal6;
  arg1 = (float)(fVal8 * (long double)*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2cc)));
  if (iVal3 == 0) {
    arg1 = arg1 * 0.75;
  }
  else if (iVal3 != 1) {
    if (iVal3 == 2) {
      arg1 = arg1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,iVal3);
    }
  }
  cVal5 = PlayerXPHit();
  if (cVal5 == '\0') {
    *(float *)(iVal4 + 0x2c8) = arg1 + *(float *)(iVal4 + 0x2c8);
    *fPtr1 = arg1 + *fPtr1;
  }
  if (*(char *)(iVal4 + 0xcf5) == '\0') {
    Human_SayTimed(iVal4,string_player_xplhit_005390ec,1);
  }
  uVal7 = Game_GetRandom();
  fVal8 = (long double)Random_Float(uVal7);
  *(float *)(iVal4 + 0xdcc) = (float)((fVal8 + (long double)1.0) * (long double)0.4);
  uVal7 = Game_GetRandom();
  fVal8 = (long double)Random_Float(uVal7);
  *(float *)(iVal4 + 0xdd0) = (float)((fVal8 + (long double)1.0) * (long double)0.4);
  uVal7 = Game_GetRandom();
  fVal8 = (long double)Random_Float(uVal7);
  *(float *)(iVal4 + 0xdd4) = (float)((fVal8 + (long double)1.0) * (long double)0.4);
  uVal7 = Game_GetRandom();
  fVal8 = (long double)Random_Float(uVal7);
  *(float *)(iVal4 + 0xdd8) = (float)((fVal8 + (long double)1.0) * (long double)0.4);
  return;
}
