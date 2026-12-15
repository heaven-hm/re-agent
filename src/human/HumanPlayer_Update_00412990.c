/*
 * Project I.G.I. (2000) - decompiled function 00412990
 *
 * Name      : HumanPlayer_Update_00412990
 * Module    : human
 * Signature : void HumanPlayer_Update_00412990(float parameter1,int32_t parameter2)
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

void HumanPlayer_Update_00412990(float parameter1,int32_t parameter2)
{
  float *floatPointer1;
  double *doublePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  char characterValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  long double floatValue8;
  long double floatValue9;
  long double floatValue10;
  float stackFloatValue_38;
  double stackDoubleValue_30;
  double stackDoubleValue_28;
  double stackDoubleValue_20;
  double stackDoubleValue_18;
  double stackDoubleValue_10;
  double stackDoubleValue_8;

  integerValue4 = (int32_t)parameter1;
  floatPointer1 = (float *)((int32_t)parameter1 + 0x254);
  if (*(char *)((int32_t)parameter1 + 0xcf6) == '\0') {
    return;
  }
  pointerValue6 = (int32_t *)Config_GetActivePlayerProfileRecord();
  if (pointerValue6 == (int32_t *)0x0) {
    Warning_Show(string_No_active_playerprofile_found_00538484);
    return;
  }
  HumanView_GetEye(&stackDoubleValue_18,*(uint32_t *)((int32_t)parameter1 + 0x4ec));
  doublePointer2 = *(double **)(parameter2 + 4);
  stackDoubleValue_30 = stackDoubleValue_18 - *doublePointer2;
  stackDoubleValue_28 = stackDoubleValue_10 - doublePointer2[1];
  stackDoubleValue_20 = stackDoubleValue_8 - doublePointer2[2];
  floatValue8 = (long double)Vec3_Length(&stackDoubleValue_30);
  if ((floatValue8 < ((long double)*(float *)(parameter2 + 0x10) + (long double)*(float *)(parameter2 + 0xc)) *
               (long double)1.5) && (*(char *)((int32_t)parameter1 + 0x52c) == '\0')) {
    floatValue9 = (long double)stackDoubleValue_30;
    stackFloatValue_38 = (float)stackDoubleValue_28;
    floatValue10 = (long double)stackDoubleValue_20;
    if ((floatValue9 != (long double)0.0) || ((stackFloatValue_38 != 0.0 || (floatValue10 != (long double)0.0)))) {
      floatValue10 = (long double)1.0 /
               SQRT(floatValue10 * floatValue10 + (long double)stackFloatValue_38 * (long double)stackFloatValue_38 + floatValue9 * floatValue9);
      floatValue9 = floatValue9 * floatValue10;
      stackFloatValue_38 = (float)((long double)stackFloatValue_38 * floatValue10);
    }
    *(uint32_t *)((int32_t)parameter1 + 0x678) = *(uint32_t *)((int32_t)parameter1 + 0x678);
    *(float *)((int32_t)parameter1 + 0x670) =
         (float)(floatValue9 * (long double)758.5185 + (long double)*(float *)((int32_t)parameter1 + 0x670));
    *(float *)((int32_t)parameter1 + 0x674) = stackFloatValue_38 * 758.5185 + *(float *)((int32_t)parameter1 + 0x674);
  }
  if (floatValue8 < (long double)102400.0) {
    *(float *)((int32_t)parameter1 + 0xdc8) =
         (float)(((long double)1.0 - floatValue8 * (long double)9.765625e-06) +
                (long double)*(float *)((int32_t)parameter1 + 0xdc8));
  }
  floatValue8 = floatValue8 - (long double)*(float *)(parameter2 + 0xc) * (long double)3.0;
  if ((long double)0.0 <= floatValue8) {
    floatValue8 = (long double)1.0 - floatValue8 / ((long double)*(float *)(parameter2 + 0xc) * (long double)6.0);
    if ((floatValue8 < (long double)0.0) || (floatValue8 == (long double)0.0)) goto label_00412b90;
  }
  else {
    floatValue8 = (long double)1.0;
  }
  HumanView_Shake(*(uint32_t *)((int32_t)parameter1 + 0x4ec),(float)(floatValue8 * (long double)204.8),
                  (float)(floatValue8 * (long double)0.01308997),*(uint32_t *)(parameter2 + 0x14));
label_00412b90:
  *(uint32_t *)((int32_t)parameter1 + 0x2e8) = 0xd;
  Human_GetLimbDamageRecord(floatPointer1,0xd);
  floatValue8 = (long double)Game_BlastFalloff(parameter2,parameter1,(int32_t)parameter1 + 0x20,
                                     *(float *)((int32_t)parameter1 + 0xa0) * 0.33333334,1);
  if (floatValue8 == (long double)0.0) {
    return;
  }
  integerValue3 = *pointerValue6;
  parameter1 = (float)(floatValue8 * (long double)*(float *)((int32_t)parameter1 + 0x2cc));
  if (integerValue3 == 0) {
    parameter1 = parameter1 * 0.75;
  }
  else if (integerValue3 != 1) {
    if (integerValue3 == 2) {
      parameter1 = parameter1 * 1.25;
    }
    else {
      Warning_Show(string_Difficulty_level_not_defined_d_005390cc,integerValue3);
    }
  }
  characterValue5 = Human_HitDamage();
  if (characterValue5 == '\0') {
    *(float *)(integerValue4 + 0x2c8) = parameter1 + *(float *)(integerValue4 + 0x2c8);
    *floatPointer1 = parameter1 + *floatPointer1;
  }
  if (*(char *)(integerValue4 + 0xcf5) == '\0') {
    Human_SayTimed(integerValue4,string_player_xplhit_005390ec,1);
  }
  unsignedValue7 = Game_GetRandom();
  floatValue8 = (long double)Random_Float(unsignedValue7);
  *(float *)(integerValue4 + 0xdcc) = (float)((floatValue8 + (long double)1.0) * (long double)0.4);
  unsignedValue7 = Game_GetRandom();
  floatValue8 = (long double)Random_Float(unsignedValue7);
  *(float *)(integerValue4 + 0xdd0) = (float)((floatValue8 + (long double)1.0) * (long double)0.4);
  unsignedValue7 = Game_GetRandom();
  floatValue8 = (long double)Random_Float(unsignedValue7);
  *(float *)(integerValue4 + 0xdd4) = (float)((floatValue8 + (long double)1.0) * (long double)0.4);
  unsignedValue7 = Game_GetRandom();
  floatValue8 = (long double)Random_Float(unsignedValue7);
  *(float *)(integerValue4 + 0xdd8) = (float)((floatValue8 + (long double)1.0) * (long double)0.4);
  return;
}
