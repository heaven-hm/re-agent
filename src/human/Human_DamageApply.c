/*
 * Project I.G.I. (2000) - decompiled function 00412440
 *
 * Name      : Human_DamageApply
 * Module    : human
 * Signature : uint32_t Human_DamageApply(double arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_DamageApply(double arg1, uint32_t *arg2)
{
  float * fPtr1;
  int32_t iVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  char cVal9;
  int32_t * ptrVal10;
  int32_t iVal11;
  uint32_t uVal12;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  long double fVal13;
  float stackF_8;

  iVal8 = (int32_t)arg1;
  fPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x254));
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0xcf6)) == '\0') {
    return;
  }
  ptrVal10 = (int32_t *)Profile_GetActive();
  if (ptrVal10 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  iVal11 = Human_GetHitZone(arg1,arg2);
  *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x2e8)) = iVal11;
  HumanDamage_GetZone(fPtr1,iVal11);
  arg1 = *(float *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x264 + iVal11 * 8)) * (float)arg2[1];
  iVal2 = *ptrVal10;
  if (iVal2 == 0) {
    arg1 = arg1 * 0.75;
  }
  else if (iVal2 != 1) {
    if (iVal2 == 2) {
      arg1 = arg1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,iVal2);
    }
  }
  cVal9 = PlayerXPHit();
  if (cVal9 == '\0') {
    *(float *)(iVal8 + 0x260 + iVal11 * 8) = arg1 + *(float *)(iVal8 + 0x260 + iVal11 * 8);
    *fPtr1 = arg1 + *fPtr1;
  }
  if ((((*(float *)(iVal8 + 600) <= *fPtr1) && (*(int32_t *)(iVal8 + 0xde8) == 0)) && (arg2[5] != 0)
      ) && (cVal9 = TaskType_IsA
                              (((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(*(uint16_t *)(arg2[5] + 0x1c)) & 0xFFFFULL))),
                               ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548638) & 0xFFFFULL)))), cVal9 != '\0')) {
    uVal12 = TaskRef_Add(arg2[5]);
    *(uint32_t *)(iVal8 + 0xde8) = uVal12;
  }
  fPtr1 = (float *)(arg2 + 2);
  Human_Bleed(iVal8,fPtr1,*arg2);
  if (*(char *)(iVal8 + 0xcf5) == '\0') {
    Human_SayTimed(iVal8,string_player_hit_005390c0,4);
  }
  uVal12 = Game_GetRandom();
  fVal13 = (long double)Random_Float(uVal12);
  if ((long double)0.25 <= fVal13) {
    if ((long double)1.0 < fVal13) {
      fVal13 = (long double)1.0;
    }
  }
  else {
    fVal13 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(iVal8 + 0x4ec),(float)(fVal13 * (long double)204.8),
                  (float)(fVal13 * (long double)0.01308997),0xf);
  if (((*fPtr1 == 0.0) && ((float)arg2[3] == 0.0)) && ((float)arg2[4] == 0.0)) {
    uVal12 = Game_GetRandom();
    fVal13 = (long double)Random_Float(uVal12);
    fVal13 = (fVal13 + (long double)1.0) * (long double)0.4;
label_00412622:
    *(float *)(iVal8 + 0xdcc) = (float)fVal13;
    *(float *)(iVal8 + 0xdd0) = (float)fVal13;
    *(float *)(iVal8 + 0xdd4) = (float)fVal13;
  }
  else {
    uVal12 = Game_GetRandom();
    fVal13 = (long double)Random_Float(uVal12);
    iVal2 = *(int32_t *)(iVal8 + 0x4ec);
    fVal13 = (fVal13 + (long double)1.0) * (long double)0.4;
    fVal3 = *(float *)(iVal2 + 0x104) * (float)arg2[3] +
            *(float *)(iVal2 + 0x110) * (float)arg2[4] + *(float *)(iVal2 + 0xf8) * *fPtr1;
    fVal4 = *(float *)(iVal2 + 0x108) * (float)arg2[3] +
            *(float *)(iVal2 + 0x114) * (float)arg2[4] + *(float *)(iVal2 + 0xfc) * *fPtr1;
    fVal5 = *(float *)(iVal2 + 0x10c) * (float)arg2[3] +
            *(float *)(iVal2 + 0x118) * (float)arg2[4] + *(float *)(iVal2 + 0x100) * *fPtr1;
    fVal7 = fVal3;
    if (fVal3 < 0.0) {
      fVal7 = -fVal3;
    }
    fVal6 = fVal4;
    if (fVal4 < 0.0) {
      fVal6 = -fVal4;
    }
    if (fVal6 < fVal7) {
      fVal7 = fVal3;
      if (fVal3 < 0.0) {
        fVal7 = -fVal3;
      }
      fVal6 = fVal5;
      if (fVal5 < 0.0) {
        fVal6 = -fVal5;
      }
      if (fVal7 <= fVal6) goto label_00412780;
      if (fVal3 <= 0.0) {
        *(float *)(iVal8 + 0xdcc) = (float)(fVal13 * (long double)0.5);
        *(float *)(iVal8 + 0xdd0) = (float)(fVal13 * (long double)0.5);
        *(float *)(iVal8 + 0xdd4) = (float)fVal13;
      }
      else {
        *(float *)(iVal8 + 0xdcc) = (float)fVal13;
        *(float *)(iVal8 + 0xdd0) = (float)fVal13;
        fVal13 = fVal13 * (long double)0.5;
        *(float *)(iVal8 + 0xdd4) = (float)fVal13;
      }
    }
    else {
label_00412780:
      fVal7 = fVal4;
      if (fVal4 < 0.0) {
        fVal7 = -fVal4;
      }
      if (fVal3 < 0.0) {
        fVal3 = -fVal3;
      }
      if (fVal3 <= fVal7) {
        fVal3 = fVal4;
        if (fVal4 < 0.0) {
          fVal3 = -fVal4;
        }
        fVal7 = fVal5;
        if (fVal5 < 0.0) {
          fVal7 = -fVal5;
        }
        if (fVal7 <= fVal3) {
          if (0.0 < fVal4) {
            *(float *)(iVal8 + 0xdcc) = (float)(fVal13 * (long double)0.5);
            *(float *)(iVal8 + 0xdd0) = (float)fVal13;
            *(float *)(iVal8 + 0xdd4) = (float)fVal13;
            *(float *)(iVal8 + 0xdd8) = (float)(fVal13 * (long double)0.5);
            goto label_0041288a;
          }
          goto label_00412622;
        }
      }
      if (0.0 < fVal5) {
        *(float *)(iVal8 + 0xdcc) = (float)(fVal13 * (long double)0.5);
        *(float *)(iVal8 + 0xdd0) = (float)fVal13;
        *(float *)(iVal8 + 0xdd4) = (float)fVal13;
        *(float *)(iVal8 + 0xdd8) = (float)(fVal13 * (long double)0.5);
        goto label_0041288a;
      }
      *(float *)(iVal8 + 0xdcc) = (float)fVal13;
      *(float *)(iVal8 + 0xdd0) = (float)(fVal13 * (long double)0.5);
      *(float *)(iVal8 + 0xdd4) = (float)(fVal13 * (long double)0.5);
    }
  }
  *(float *)(iVal8 + 0xdd8) = (float)fVal13;
label_0041288a:
  if ((*(char *)(iVal8 + 0x52c) == '\0') &&
     (((*fPtr1 != 0.0 || ((float)arg2[3] != 0.0)) || ((float)arg2[4] != 0.0)))) {
    fVal3 = *fPtr1;
    stackF_8 = (float)arg2[3];
    fVal4 = (float)arg2[4];
    if (((fVal3 != 0.0) || (stackF_8 != 0.0)) || (fVal4 != 0.0)) {
      fVal4 = 1.0 / SQRT(fVal4 * fVal4 + stackF_8 * stackF_8 + fVal3 * fVal3);
      fVal3 = fVal3 * fVal4;
      stackF_8 = stackF_8 * fVal4;
    }
    *(uint32_t *)(iVal8 + 0x678) = *(uint32_t *)(iVal8 + 0x678);
    *(float *)(iVal8 + 0x670) = fVal3 * 189.62962 + *(float *)(iVal8 + 0x670);
    *(float *)(iVal8 + 0x674) = stackF_8 * 189.62962 + *(float *)(iVal8 + 0x674);
  }
  return;
}
