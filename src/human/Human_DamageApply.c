/*
 * Project I.G.I. (2000) - decompiled function 00412440
 *
 * Name      : Human_DamageApply
 * Module    : human
 * Signature : void Human_DamageApply(float parameter1,uint32_t *parameter2)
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

void Human_DamageApply(float parameter1,uint32_t *parameter2)
{
  float *floatPointer1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t integerValue8;
  char characterValue9;
  int32_t *pointerValue10;
  int32_t integerValue11;
  uint32_t unsignedValue12;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  long double floatValue13;
  float stackFloatValue_8;

  integerValue8 = (int32_t)parameter1;
  floatPointer1 = (float *)((int32_t)parameter1 + 0x254);
  if (*(char *)((int32_t)parameter1 + 0xcf6) == '\0') {
    return;
  }
  pointerValue10 = (int32_t *)Config_GetActivePlayerProfileRecord();
  if (pointerValue10 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  integerValue11 = Human_ResolveHitZone(parameter1,parameter2);
  *(int32_t *)((int32_t)parameter1 + 0x2e8) = integerValue11;
  Human_GetLimbDamageRecord(floatPointer1,integerValue11);
  parameter1 = *(float *)((int32_t)parameter1 + 0x264 + integerValue11 * 8) * (float)parameter2[1];
  integerValue2 = *pointerValue10;
  if (integerValue2 == 0) {
    parameter1 = parameter1 * 0.75;
  }
  else if (integerValue2 != 1) {
    if (integerValue2 == 2) {
      parameter1 = parameter1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,integerValue2);
    }
  }
  characterValue9 = Human_HitDamage();
  if (characterValue9 == '\0') {
    *(float *)(integerValue8 + 0x260 + integerValue11 * 8) = parameter1 + *(float *)(integerValue8 + 0x260 + integerValue11 * 8);
    *floatPointer1 = parameter1 + *floatPointer1;
  }
  if ((((*(float *)(integerValue8 + 600) <= *floatPointer1) && (*(int32_t *)(integerValue8 + 0xde8) == 0)) && (parameter2[5] != 0)
      ) && (characterValue9 = TaskType_IsDerivedFrom
                              (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(parameter2[5] + 0x1c)) & 0xFFFFULL))),
                               ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00548638) & 0xFFFFULL)))), characterValue9 != '\0')) {
    unsignedValue12 = TaskRef_Add(parameter2[5]);
    *(uint32_t *)(integerValue8 + 0xde8) = unsignedValue12;
  }
  floatPointer1 = (float *)(parameter2 + 2);
  Human_Bleed(integerValue8,floatPointer1,*parameter2);
  if (*(char *)(integerValue8 + 0xcf5) == '\0') {
    Human_SayTimed(integerValue8,string_player_hit_005390c0,4);
  }
  unsignedValue12 = Game_GetRandom();
  floatValue13 = (long double)Random_Float(unsignedValue12);
  if ((long double)0.25 <= floatValue13) {
    if ((long double)1.0 < floatValue13) {
      floatValue13 = (long double)1.0;
    }
  }
  else {
    floatValue13 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(integerValue8 + 0x4ec),(float)(floatValue13 * (long double)204.8),
                  (float)(floatValue13 * (long double)0.01308997),0xf);
  if (((*floatPointer1 == 0.0) && ((float)parameter2[3] == 0.0)) && ((float)parameter2[4] == 0.0)) {
    unsignedValue12 = Game_GetRandom();
    floatValue13 = (long double)Random_Float(unsignedValue12);
    floatValue13 = (floatValue13 + (long double)1.0) * (long double)0.4;
label_00412622:
    *(float *)(integerValue8 + 0xdcc) = (float)floatValue13;
    *(float *)(integerValue8 + 0xdd0) = (float)floatValue13;
    *(float *)(integerValue8 + 0xdd4) = (float)floatValue13;
  }
  else {
    unsignedValue12 = Game_GetRandom();
    floatValue13 = (long double)Random_Float(unsignedValue12);
    integerValue2 = *(int32_t *)(integerValue8 + 0x4ec);
    floatValue13 = (floatValue13 + (long double)1.0) * (long double)0.4;
    floatValue3 = *(float *)(integerValue2 + 0x104) * (float)parameter2[3] +
            *(float *)(integerValue2 + 0x110) * (float)parameter2[4] + *(float *)(integerValue2 + 0xf8) * *floatPointer1;
    floatValue4 = *(float *)(integerValue2 + 0x108) * (float)parameter2[3] +
            *(float *)(integerValue2 + 0x114) * (float)parameter2[4] + *(float *)(integerValue2 + 0xfc) * *floatPointer1;
    floatValue5 = *(float *)(integerValue2 + 0x10c) * (float)parameter2[3] +
            *(float *)(integerValue2 + 0x118) * (float)parameter2[4] + *(float *)(integerValue2 + 0x100) * *floatPointer1;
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
        *(float *)(integerValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
        *(float *)(integerValue8 + 0xdd0) = (float)(floatValue13 * (long double)0.5);
        *(float *)(integerValue8 + 0xdd4) = (float)floatValue13;
      }
      else {
        *(float *)(integerValue8 + 0xdcc) = (float)floatValue13;
        *(float *)(integerValue8 + 0xdd0) = (float)floatValue13;
        floatValue13 = floatValue13 * (long double)0.5;
        *(float *)(integerValue8 + 0xdd4) = (float)floatValue13;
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
            *(float *)(integerValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
            *(float *)(integerValue8 + 0xdd0) = (float)floatValue13;
            *(float *)(integerValue8 + 0xdd4) = (float)floatValue13;
            *(float *)(integerValue8 + 0xdd8) = (float)(floatValue13 * (long double)0.5);
            goto label_0041288a;
          }
          goto label_00412622;
        }
      }
      if (0.0 < floatValue5) {
        *(float *)(integerValue8 + 0xdcc) = (float)(floatValue13 * (long double)0.5);
        *(float *)(integerValue8 + 0xdd0) = (float)floatValue13;
        *(float *)(integerValue8 + 0xdd4) = (float)floatValue13;
        *(float *)(integerValue8 + 0xdd8) = (float)(floatValue13 * (long double)0.5);
        goto label_0041288a;
      }
      *(float *)(integerValue8 + 0xdcc) = (float)floatValue13;
      *(float *)(integerValue8 + 0xdd0) = (float)(floatValue13 * (long double)0.5);
      *(float *)(integerValue8 + 0xdd4) = (float)(floatValue13 * (long double)0.5);
    }
  }
  *(float *)(integerValue8 + 0xdd8) = (float)floatValue13;
label_0041288a:
  if ((*(char *)(integerValue8 + 0x52c) == '\0') &&
     (((*floatPointer1 != 0.0 || ((float)parameter2[3] != 0.0)) || ((float)parameter2[4] != 0.0)))) {
    floatValue3 = *floatPointer1;
    stackFloatValue_8 = (float)parameter2[3];
    floatValue4 = (float)parameter2[4];
    if (((floatValue3 != 0.0) || (stackFloatValue_8 != 0.0)) || (floatValue4 != 0.0)) {
      floatValue4 = 1.0 / SQRT(floatValue4 * floatValue4 + stackFloatValue_8 * stackFloatValue_8 + floatValue3 * floatValue3);
      floatValue3 = floatValue3 * floatValue4;
      stackFloatValue_8 = stackFloatValue_8 * floatValue4;
    }
    *(uint32_t *)(integerValue8 + 0x678) = *(uint32_t *)(integerValue8 + 0x678);
    *(float *)(integerValue8 + 0x670) = floatValue3 * 189.62962 + *(float *)(integerValue8 + 0x670);
    *(float *)(integerValue8 + 0x674) = stackFloatValue_8 * 189.62962 + *(float *)(integerValue8 + 0x674);
  }
  return;
}
