/*
 * Project I.G.I. (2000) - decompiled function 00412CE0
 *
 * Name      : HumanPlayer_OnEvent
 * Module    : human
 * Signature : uint32_t HumanPlayer_OnEvent(double arg1, float *arg2)
 * Evidence  : CFG gate PASS, structural score 0.583, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_OnEvent(double arg1, float *arg2)
{
  float * fPtr1;
  int32_t iVal2;
  char cVal3;
  int32_t * ptrVal4;
  double * dPtr5;
  double * dPtr6;
  int32_t iVal7;
  int32_t iVal8;
  uint32_t uVal9;
  uint32_t uVal10;
  long double fVal11;
  char * cPtr12;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  double stackD_18;
  double stackD_10;
  double stackD_8;

  iVal2 = (int32_t)arg1;
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x254));
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xcf6)) == '\0') {
    return;
  }
  ptrVal4 = (int32_t *)Profile_GetActive();
  if (ptrVal4 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  stackD_18 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x7c)) * 4096.0);
  stackD_10 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x88)) * 4096.0);
  stackD_8 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x94)) * 4096.0);
  dPtr5 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(arg1));
  dPtr6 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(arg2[1]));
  stackD_30 = *dPtr5 - *dPtr6;
  iVal7 = DynCubeObj_GetPosition(arg1);
  iVal8 = DynCubeObj_GetPosition(arg2[1]);
  stackD_28 = *(double *)(iVal7 + 8) - *(double *)(iVal8 + 8);
  iVal7 = DynCubeObj_GetPosition(arg1);
  iVal8 = DynCubeObj_GetPosition(arg2[1]);
  stackD_20 = *(double *)(iVal7 + 0x10) - *(double *)(iVal8 + 0x10);
  Vec3d_Normalize(&stackD_30);
  iVal7 = 0xe;
  if (stackD_30 * stackD_18 + stackD_28 * stackD_10 + stackD_20 * stackD_8 < 0.0) {
    iVal7 = 0xd;
  }
  *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e8)) = iVal7;
  HumanDamage_GetZone(fPtr1,iVal7);
  arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x264 + iVal7 * 8)) * *arg2;
  iVal8 = *ptrVal4;
  if (iVal8 == 0) {
    arg1 = arg1 * 0.75;
  }
  else if (iVal8 != 1) {
    if (iVal8 == 2) {
      arg1 = arg1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,iVal8);
    }
  }
  cVal3 = PlayerXPHit();
  if (cVal3 == '\0') {
    *(float *)(iVal2 + 0x260 + iVal7 * 8) = arg1 + *(float *)(iVal2 + 0x260 + iVal7 * 8);
    *fPtr1 = arg1 + *fPtr1;
  }
  if (*(char *)(iVal2 + 0xcf5) == '\0') {
    Human_SayTimed(iVal2,string_player_hit_005390c0,4);
    uVal9 = Game_GetRandom();
    uVal10 = Random_Next(uVal9);
    if ((uVal10 & 1) == 0) {
      uVal9 = *(uint32_t *)(iVal2 + 0x4ec);
      cPtr12 = string_punched_02_005390fc;
    }
    else {
      uVal9 = *(uint32_t *)(iVal2 + 0x4ec);
      cPtr12 = string_punched_01_00539108;
    }
    Sound_Play(uVal9,cPtr12);
  }
  uVal9 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal9);
  if ((long double)0.25 <= fVal11) {
    if ((long double)1.0 < fVal11) {
      fVal11 = (long double)1.0;
    }
  }
  else {
    fVal11 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(iVal2 + 0x4ec),(float)(fVal11 * (long double)204.8),
                  (float)(fVal11 * (long double)0.01308997),0xf);
  uVal9 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal9);
  *(float *)(iVal2 + 0xdcc) = (float)((fVal11 + (long double)1.0) * (long double)0.4);
  uVal9 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal9);
  *(float *)(iVal2 + 0xdd0) = (float)((fVal11 + (long double)1.0) * (long double)0.4);
  uVal9 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal9);
  *(float *)(iVal2 + 0xdd4) = (float)((fVal11 + (long double)1.0) * (long double)0.4);
  uVal9 = Game_GetRandom();
  fVal11 = (long double)Random_Float(uVal9);
  *(float *)(iVal2 + 0xdd8) = (float)((fVal11 + (long double)1.0) * (long double)0.4);
  return;
}
