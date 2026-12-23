/*
 * Project I.G.I. (2000) - decompiled function 00412CE0
 *
 * Name      : HumanPlayer_OnEvent
 * Module    : human
 * Signature : uint32_t HumanPlayer_OnEvent(double param1, float * param2)
 * Evidence  : CFG gate PASS, structural score 0.583, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_OnEvent(double param1, float * param2)
{
  float * floatPtr1;
  int32_t intValue2;
  char charValue3;
  int32_t * ptrVal4;
  double * doublePtr5;
  double * doublePtr6;
  int32_t position;
  int32_t position2;
  uint32_t random;
  uint32_t uintValue10;
  long double floatValue11;
  char * charPtr12;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  double stackDouble_18;
  double stackDouble_10;
  double stackDouble_8;

  intValue2 = (int32_t)param1;
  floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x254));
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)param1 + 0xcf6)) == '\0') {
    return 0;
  }
  ptrVal4 = (int32_t *)Profile_GetActive();
  if (ptrVal4 == (int32_t *)0x0) {
    Warning_Show((const char *)(uintptr_t)(string_No_active_playerprofile_found_00538484));
    return 0;
  }
  stackDouble_18 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x7c)) * 4096.0);
  stackDouble_10 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x88)) * 4096.0);
  stackDouble_8 = (double)(*(float *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x94)) * 4096.0);
  doublePtr5 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(param1));
  doublePtr6 = (double *)(uintptr_t)(int64_t)(DynCubeObj_GetPosition(param2[1]));
  stackDouble_30 = *doublePtr5 - *doublePtr6;
  position = DynCubeObj_GetPosition(param1);
  position2 = DynCubeObj_GetPosition(param2[1]);
  stackDouble_28 = *(double *)(position + 8) - *(double *)(position2 + 8);
  position = DynCubeObj_GetPosition(param1);
  position2 = DynCubeObj_GetPosition(param2[1]);
  stackDouble_20 = *(double *)(position + 0x10) - *(double *)(position2 + 0x10);
  Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_30));
  position = 0xe;
  if (stackDouble_30 * stackDouble_18 + stackDouble_28 * stackDouble_10 + stackDouble_20 * stackDouble_8 < 0.0) {
    position = 0xd;
  }
  *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x2e8)) = position;
  HumanDamage_GetZone(floatPtr1,position);
  param1 = *(float *)(uintptr_t)(int64_t)(((int32_t)param1 + 0x264 + position * 8)) * *param2;
  position2 = *ptrVal4;
  if (position2 == 0) {
    param1 = param1 * 0.75;
  }
  else if (position2 != 1) {
    if (position2 == 2) {
      param1 = param1 * 1.25;
    }
    else {
      Warning_Show((const char *)(uintptr_t)(string_Difficulty_level_not_defined_d_005390cc), position2);
    }
  }
  charValue3 = PlayerXPHit();
  if (charValue3 == '\0') {
    *(float *)(intValue2 + 0x260 + position * 8) = param1 + *(float *)(intValue2 + 0x260 + position * 8);
    *floatPtr1 = param1 + *floatPtr1;
  }
  if (*(char *)(intValue2 + 0xcf5) == '\0') {
    Human_SayTimed((Human *)(uintptr_t)(intValue2), (const char *)(uintptr_t)(string_player_hit_005390c0), (int)(4));
    random = Game_GetRandom();
    uintValue10 = Random_Next((Random *)(uintptr_t)(random));
    if ((uintValue10 & 1) == 0) {
      random = *(uint32_t *)(intValue2 + 0x4ec);
      charPtr12 = string_punched_02_005390fc;
    }
    else {
      random = *(uint32_t *)(intValue2 + 0x4ec);
      charPtr12 = string_punched_01_00539108;
    }
    Sound_Play(random,charPtr12);
  }
  random = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(random));
  if ((long double)0.25 <= floatValue11) {
    if ((long double)1.0 < floatValue11) {
      floatValue11 = (long double)1.0;
    }
  }
  else {
    floatValue11 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(intValue2 + 0x4ec),(float)(floatValue11 * (long double)204.8),
                  (float)(floatValue11 * (long double)0.01308997),0xf);
  random = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(random));
  *(float *)(intValue2 + 0xdcc) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  random = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(random));
  *(float *)(intValue2 + 0xdd0) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  random = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(random));
  *(float *)(intValue2 + 0xdd4) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  random = Game_GetRandom();
  floatValue11 = (long double)Random_Float((Random *)(uintptr_t)(random));
  *(float *)(intValue2 + 0xdd8) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  return 0;
}
