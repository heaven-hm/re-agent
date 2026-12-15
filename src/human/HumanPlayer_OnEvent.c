/*
 * Project I.G.I. (2000) - decompiled function 00412CE0
 *
 * Name      : HumanPlayer_OnEvent
 * Module    : human
 * Signature : void HumanPlayer_OnEvent(float parameter1,float *parameter2)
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

void HumanPlayer_OnEvent(float parameter1,float *parameter2)
{
  float *floatPointer1;
  int32_t integerValue2;
  char characterValue3;
  int32_t *pointerValue4;
  double *doublePointer5;
  double *doublePointer6;
  int32_t integerValue7;
  int32_t integerValue8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  long double floatValue11;
  char *codePointer12;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue2 = (int32_t)parameter1;
  floatPointer1 = (float *)((int32_t)parameter1 + 0x254);
  if (*(char *)((int32_t)parameter1 + 0xcf6) == '\0') {
    return;
  }
  pointerValue4 = (int32_t *)Config_GetActivePlayerProfileRecord();
  if (pointerValue4 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  stackDoubleValue_18 = (double)(*(float *)((int32_t)parameter1 + 0x7c) * 4096.0);
  stackDoubleValue_10 = (double)(*(float *)((int32_t)parameter1 + 0x88) * 4096.0);
  stackDoubleValue_8 = (double)(*(float *)((int32_t)parameter1 + 0x94) * 4096.0);
  doublePointer5 = (double *)DynCubeObj_GetPosition(parameter1);
  doublePointer6 = (double *)DynCubeObj_GetPosition(parameter2[1]);
  stackDoubleValue_30 = *doublePointer5 - *doublePointer6;
  integerValue7 = DynCubeObj_GetPosition(parameter1);
  integerValue8 = DynCubeObj_GetPosition(parameter2[1]);
  stackDoubleValue_28 = *(double *)(integerValue7 + 8) - *(double *)(integerValue8 + 8);
  integerValue7 = DynCubeObj_GetPosition(parameter1);
  integerValue8 = DynCubeObj_GetPosition(parameter2[1]);
  stackDoubleValue_20 = *(double *)(integerValue7 + 0x10) - *(double *)(integerValue8 + 0x10);
  Vec3_Normalize(&stackDoubleValue_30);
  integerValue7 = 0xe;
  if (stackDoubleValue_30 * stackDoubleValue_18 + stackDoubleValue_28 * stackDoubleValue_10 + stackDoubleValue_20 * stackDoubleValue_8 < 0.0) {
    integerValue7 = 0xd;
  }
  *(int32_t *)((int32_t)parameter1 + 0x2e8) = integerValue7;
  Human_GetLimbDamageRecord(floatPointer1,integerValue7);
  parameter1 = *(float *)((int32_t)parameter1 + 0x264 + integerValue7 * 8) * *parameter2;
  integerValue8 = *pointerValue4;
  if (integerValue8 == 0) {
    parameter1 = parameter1 * 0.75;
  }
  else if (integerValue8 != 1) {
    if (integerValue8 == 2) {
      parameter1 = parameter1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,integerValue8);
    }
  }
  characterValue3 = Human_HitDamage();
  if (characterValue3 == '\0') {
    *(float *)(integerValue2 + 0x260 + integerValue7 * 8) = parameter1 + *(float *)(integerValue2 + 0x260 + integerValue7 * 8);
    *floatPointer1 = parameter1 + *floatPointer1;
  }
  if (*(char *)(integerValue2 + 0xcf5) == '\0') {
    Human_SayTimed(integerValue2,string_player_hit_005390c0,4);
    unsignedValue9 = Game_GetRandom();
    unsignedValue10 = Random_Next(unsignedValue9);
    if ((unsignedValue10 & 1) == 0) {
      unsignedValue9 = *(uint32_t *)(integerValue2 + 0x4ec);
      codePointer12 = string_punched_02_005390fc;
    }
    else {
      unsignedValue9 = *(uint32_t *)(integerValue2 + 0x4ec);
      codePointer12 = string_punched_01_00539108;
    }
    Sound_Play(unsignedValue9,codePointer12);
  }
  unsignedValue9 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue9);
  if ((long double)0.25 <= floatValue11) {
    if ((long double)1.0 < floatValue11) {
      floatValue11 = (long double)1.0;
    }
  }
  else {
    floatValue11 = (long double)0.25;
  }
  HumanView_Shake(*(uint32_t *)(integerValue2 + 0x4ec),(float)(floatValue11 * (long double)204.8),
                  (float)(floatValue11 * (long double)0.01308997),0xf);
  unsignedValue9 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue9);
  *(float *)(integerValue2 + 0xdcc) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  unsignedValue9 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue9);
  *(float *)(integerValue2 + 0xdd0) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  unsignedValue9 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue9);
  *(float *)(integerValue2 + 0xdd4) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  unsignedValue9 = Game_GetRandom();
  floatValue11 = (long double)Random_Float(unsignedValue9);
  *(float *)(integerValue2 + 0xdd8) = (float)((floatValue11 + (long double)1.0) * (long double)0.4);
  return;
}
