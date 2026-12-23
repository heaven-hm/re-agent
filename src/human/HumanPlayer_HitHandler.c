/*
 * Project I.G.I. (2000) - decompiled function 00412440
 *
 * Name      : HumanPlayer_HitHandler
 * Module    : human
 * Signature : void HumanPlayer_HitHandler(HumanPlayer * humanPlayer, HumanHit * humanHit)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_HitHandler(HumanPlayer * humanPlayer, HumanHit * humanHit)
{
  double human = (double)igi_guest_addr((const void *)(humanPlayer));
  uint32_t * hit = (uint32_t *)igi_ptr((uintptr_t)(humanHit));
  float * floatPtr1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t intValue8;
  char charValue9;
  int32_t * ptrVal10;
  int32_t hitZone;
  uint32_t random;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  long double floatValue13;
  float stackFloat_8;

  intValue8 = (int32_t)human;
  floatPtr1 = (float *)(uintptr_t)(int64_t)(((int32_t)human + 0x254));
  if (*(char *)(uintptr_t)(int64_t)(((int32_t)human + 0xcf6)) == '\0') {
    return;
  }
  ptrVal10 = (int32_t *)Profile_GetActive();
  if (ptrVal10 == (int32_t *)0x0) {
    Warning_Show((const char *)(uintptr_t)(string_No_active_playerprofile_found_00538484));
    return;
  }
  hitZone = Human_GetHitZone((Human *)(uintptr_t)(human), (HumanHit *)(uintptr_t)(hit));
  *(int32_t *)(uintptr_t)(int64_t)(((int32_t)human + 0x2e8)) = hitZone;
  HumanDamage_GetZone(floatPtr1,hitZone);
  human = *(float *)(uintptr_t)(int64_t)(((int32_t)human + 0x264 + hitZone * 8)) * (float)hit[1];
  intValue2 = *ptrVal10;
  if (intValue2 == 0) {
    human = human * 0.75;
  }
  else if (intValue2 != 1) {
    if (intValue2 == 2) {
      human = human * 1.25;
    }
    else {
      Warning_Show((const char *)(uintptr_t)(string_Difficulty_level_not_defined_d_005390cc), intValue2);
    }
  }
  charValue9 = PlayerXPHit();
  if (charValue9 == '\0') {
    *(float *)(intValue8 + 0x260 + hitZone * 8) = human + *(float *)(intValue8 + 0x260 + hitZone * 8);
    *floatPtr1 = human + *floatPtr1;
  }
  if ((((*(float *)(intValue8 + 600) <= *floatPtr1) && (*(int32_t *)(intValue8 + 0xde8) == 0)) && (hit[5] != 0)
      ) && (charValue9 = TaskType_IsA
                              ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(*(uint16_t *)(hit[5] + 0x1c)) & 0xFFFFULL)))), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00548638) & 0xFFFFULL))))), charValue9 != '\0')) {
    random = TaskRef_Add((Task *)(uintptr_t)(hit[5]));
    *(uint32_t *)(intValue8 + 0xde8) = random;
  }
  floatPtr1 = (float *)(hit + 2);
  Human_Bleed(intValue8,floatPtr1,*hit);
  if (*(char *)(intValue8 + 0xcf5) == '\0') {
    Human_SayTimed((Human *)(uintptr_t)(intValue8), (const char *)(uintptr_t)(string_player_hit_005390c0), (int)(4));
  }
  random = Game_GetRandom();
  floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
  if ((long double)0.25 <= floatValue13) {
    if ((long double)1.0 < floatValue13) {
      floatValue13 = (long double)1.0;
    }
  }
  else {
    floatValue13 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(intValue8 + 0x4ec),(float)(floatValue13 * (long double)204.8),
                  (float)(floatValue13 * (long double)0.01308997),0xf);
  if (((*floatPtr1 == 0.0) && ((float)hit[3] == 0.0)) && ((float)hit[4] == 0.0)) {
    random = Game_GetRandom();
    floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
    floatValue13 = (floatValue13 + (long double)1.0) * (long double)0.4;
label_00412622:
    *(float *)(intValue8 + 0xdcc) = (float)floatValue13;
    *(float *)(intValue8 + 0xdd0) = (float)floatValue13;
    *(float *)(intValue8 + 0xdd4) = (float)floatValue13;
  }
  else {
    random = Game_GetRandom();
    floatValue13 = (long double)Random_Float((Random *)(uintptr_t)(random));
    intValue2 = *(int32_t *)(intValue8 + 0x4ec);
    floatValue13 = (floatValue13 + (long double)1.0) * (long double)0.4;
    floatValue3 = *(float *)(intValue2 + 0x104) * (float)hit[3] +
            *(float *)(intValue2 + 0x110) * (float)hit[4] + *(float *)(intValue2 + 0xf8) * *floatPtr1;
    floatValue4 = *(float *)(intValue2 + 0x108) * (float)hit[3] +
            *(float *)(intValue2 + 0x114) * (float)hit[4] + *(float *)(intValue2 + 0xfc) * *floatPtr1;
    floatValue5 = *(float *)(intValue2 + 0x10c) * (float)hit[3] +
            *(float *)(intValue2 + 0x118) * (float)hit[4] + *(float *)(intValue2 + 0x100) * *floatPtr1;
    floatValue7 = floatValue3;
    if (floatValue3 < 0.0) {
      floatValue7 = -floatValue3;
    }
    floatValue6 = floatValue4;
    if (floatValue4 < 0.0) {
      floatValue6 = -floatValue4;
    }
    if (floatValue6 < floatValue7) {
      floatValue7 = floatValue3;
      if (floatValue3 < 0.0) {
        floatValue7 = -floatValue3;
      }
      floatValue6 = floatValue5;
      if (floatValue5 < 0.0) {
        floatValue6 = -floatValue5;
      }
      if (floatValue7 <= floatValue6) goto label_00412780;
      if (floatValue3 <= 0.0) {
        *(float *)(intValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
        *(float *)(intValue8 + 0xdd0) = (float)(floatValue13 * (long double)0.5);
        *(float *)(intValue8 + 0xdd4) = (float)floatValue13;
      }
      else {
        *(float *)(intValue8 + 0xdcc) = (float)floatValue13;
        *(float *)(intValue8 + 0xdd0) = (float)floatValue13;
        floatValue13 = floatValue13 * (long double)0.5;
        *(float *)(intValue8 + 0xdd4) = (float)floatValue13;
      }
    }
    else {
label_00412780:
      floatValue7 = floatValue4;
      if (floatValue4 < 0.0) {
        floatValue7 = -floatValue4;
      }
      if (floatValue3 < 0.0) {
        floatValue3 = -floatValue3;
      }
      if (floatValue3 <= floatValue7) {
        floatValue3 = floatValue4;
        if (floatValue4 < 0.0) {
          floatValue3 = -floatValue4;
        }
        floatValue7 = floatValue5;
        if (floatValue5 < 0.0) {
          floatValue7 = -floatValue5;
        }
        if (floatValue7 <= floatValue3) {
          if (0.0 < floatValue4) {
            *(float *)(intValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
            *(float *)(intValue8 + 0xdd0) = (float)floatValue13;
            *(float *)(intValue8 + 0xdd4) = (float)floatValue13;
            *(float *)(intValue8 + 0xdd8) = (float)(floatValue13 * (long double)0.5);
            goto label_0041288a;
          }
          goto label_00412622;
        }
      }
      if (0.0 < floatValue5) {
        *(float *)(intValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
        *(float *)(intValue8 + 0xdd0) = (float)floatValue13;
        *(float *)(intValue8 + 0xdd4) = (float)floatValue13;
        *(float *)(intValue8 + 0xdd8) = (float)(floatValue13 * (long double)0.5);
        goto label_0041288a;
      }
      *(float *)(intValue8 + 0xdcc) = (float)floatValue13;
      *(float *)(intValue8 + 0xdd0) = (float)(floatValue13 * (long double)0.5);
      *(float *)(intValue8 + 0xdd4) = (float)(floatValue13 * (long double)0.5);
    }
  }
  *(float *)(intValue8 + 0xdd8) = (float)floatValue13;
label_0041288a:
  if ((*(char *)(intValue8 + 0x52c) == '\0') &&
     (((*floatPtr1 != 0.0 || ((float)hit[3] != 0.0)) || ((float)hit[4] != 0.0)))) {
    floatValue3 = *floatPtr1;
    stackFloat_8 = (float)hit[3];
    floatValue4 = (float)hit[4];
    if (((floatValue3 != 0.0) || (stackFloat_8 != 0.0)) || (floatValue4 != 0.0)) {
      floatValue4 = 1.0 / SQRT(floatValue4 * floatValue4 + stackFloat_8 * stackFloat_8 + floatValue3 * floatValue3);
      floatValue3 = floatValue3 * floatValue4;
      stackFloat_8 = stackFloat_8 * floatValue4;
    }
    *(uint32_t *)(intValue8 + 0x678) = *(uint32_t *)(intValue8 + 0x678);
    *(float *)(intValue8 + 0x670) = floatValue3 * 189.62962 + *(float *)(intValue8 + 0x670);
    *(float *)(intValue8 + 0x674) = stackFloat_8 * 189.62962 + *(float *)(intValue8 + 0x674);
  }
  return;

}
