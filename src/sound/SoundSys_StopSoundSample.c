/*
 * Project I.G.I. (2000) - decompiled function 004E0E20
 *
 * Name      : SoundSys_StopSoundSample
 * Module    : sound
 * Signature : void SoundSys_StopSoundSample (uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,float parameter4, uint32_t *parameter5,float parameter6)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSys_StopSoundSample (uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,float parameter4, uint32_t *parameter5,float parameter6)
{
  double doubleValue1;
  int32_t integerValue2;
  double *doublePointer3;
  long double floatValue4;
  long double floatValue5;
  long double floatValue6;
  float localValue_a4;
  float localValue_a0;
  double localValue_9c;
  double localValue_94;
  double localValue_8c;
  double localValue_84;
  double localValue_7c;
  double localValue_74;
  uint32_t localValue_6c;
  uint32_t localValue_68;
  uint32_t localValue_64;
  uint32_t localValue_60;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  uint32_t *localValue_4c;
  uint32_t localValue_48;
  uint32_t localValue_44;
  float localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  float localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_24;
  uint32_t localValue_20;
  float localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  float localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  if ((parameter4 != 0.0) || (parameter6 != 0.0)) {
    doublePointer3 = &localValue_84;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)doublePointer3 = *parameter1;
      parameter1 = parameter1 + 1;
      doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
    }
    floatValue4 = (long double)localValue_84;
    floatValue5 = (long double)localValue_7c;
    floatValue6 = (long double)localValue_74;
    doublePointer3 = &localValue_9c;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *(uint32_t *)doublePointer3 = *parameter2;
      parameter2 = parameter2 + 1;
      doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
    }
    localValue_a0 = (float)((long double)globalData_00bcaaf8 * (floatValue4 - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * (floatValue5 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * (floatValue6 - (long double)_globalData_00bcab18));
    localValue_a4 = (float)((long double)globalData_00bcaaf8 * ((long double)localValue_9c - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * ((long double)localValue_94 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * ((long double)localValue_8c - (long double)_globalData_00bcab18));
    if (409.6 < localValue_a0) {
      if (localValue_a4 <= 409.6) {
        doubleValue1 = (409.6000061035156 - (double)localValue_a4) / ((double)localValue_a0 - (double)localValue_a4);
        localValue_9c = doubleValue1 * (localValue_84 - localValue_9c) + localValue_9c;
        localValue_94 = doubleValue1 * (localValue_7c - localValue_94) + localValue_94;
        localValue_8c = doubleValue1 * (localValue_74 - localValue_8c) + localValue_8c;
      }
    }
    else {
      if (localValue_a4 <= 409.6) {
        return;
      }
      doubleValue1 = (409.6000061035156 - (double)localValue_a0) / ((double)localValue_a4 - (double)localValue_a0);
      localValue_84 = doubleValue1 * (localValue_9c - localValue_84) + localValue_84;
      localValue_7c = doubleValue1 * (localValue_94 - localValue_7c) + localValue_7c;
      localValue_74 = doubleValue1 * (localValue_8c - localValue_74) + localValue_74;
    }
    TransContext_Project(&localValue_64,&localValue_a0,&localValue_84);
    TransContext_Project(&localValue_6c,&localValue_a4,&localValue_9c);
    localValue_30 = *parameter3;
    localValue_2c = parameter3[1];
    localValue_28 = parameter3[2];
    localValue_48 = localValue_64;
    localValue_34 = parameter4;
    localValue_40 = localValue_a0;
    localValue_c = *parameter5;
    localValue_44 = localValue_60;
    localValue_8 = parameter5[1];
    localValue_4 = parameter5[2];
    localValue_10 = parameter6;
    localValue_20 = localValue_68;
    localValue_3c = 0;
    localValue_38 = 0;
    localValue_18 = 0;
    localValue_14 = 0;
    localValue_1c = localValue_a4;
    localValue_24 = localValue_6c;
    if ((parameter4 != 1.0) || (localValue_58 = 0x40060000, parameter6 != 1.0)) {
      localValue_58 = 0xc0000;
    }
    localValue_54 = 0;
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    localValue_4c = &localValue_48;
    localValue_5c = 1;
    localValue_50 = 2;
    (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
  }
  return;
}
