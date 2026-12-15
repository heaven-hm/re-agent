/*
 * Project I.G.I. (2000) - decompiled function 004E0E20
 *
 * Name      : SoundSys_StopSoundSample
 * Module    : sound
 * Signature : uint32_t SoundSys_StopSoundSample(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, double arg4, uint32_t *arg5, double arg6)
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

uint32_t SoundSys_StopSoundSample(uint32_t *arg1, uint32_t *arg2, uint32_t *arg3, double arg4, uint32_t *arg5, double arg6)
{
  double dVal1;
  int32_t iVal2;
  double * dPtr3;
  long double fVal4;
  long double fVal5;
  long double fVal6;
  float local_a4;
  float local_a0;
  double local_9c;
  double local_94;
  double local_8c;
  double local_84;
  double local_7c;
  double local_74;
  uint32_t local_6c;
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  uint32_t local_54;
  uint32_t local_50;
  uint32_t * local_4c;
  uint32_t local_48;
  uint32_t local_44;
  float local_40;
  uint32_t local_3c;
  uint32_t local_38;
  float local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  float local_1c;
  uint32_t local_18;
  uint32_t local_14;
  float local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  if ((arg4 != 0.0) || (arg6 != 0.0)) {
    dPtr3 = &local_84;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)dPtr3 = *arg1;
      arg1 = arg1 + 1;
      dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
    }
    fVal4 = (long double)local_84;
    fVal5 = (long double)local_7c;
    fVal6 = (long double)local_74;
    dPtr3 = &local_9c;
    for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
      *(uint32_t *)dPtr3 = *arg2;
      arg2 = arg2 + 1;
      dPtr3 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr3 + 4));
    }
    local_a0 = (float)((long double)globalData_00bcaaf8 * (fVal4 - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * (fVal5 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * (fVal6 - (long double)_globalData_00bcab18));
    local_a4 = (float)((long double)globalData_00bcaaf8 * ((long double)local_9c - (long double)_globalData_00bcab08) +
                      (long double)globalData_00bcaafc * ((long double)local_94 - (long double)_globalData_00bcab10) +
                      (long double)globalData_00bcab00 * ((long double)local_8c - (long double)_globalData_00bcab18));
    if (409.6 < local_a0) {
      if (local_a4 <= 409.6) {
        dVal1 = (409.6000061035156 - (double)local_a4) / ((double)local_a0 - (double)local_a4);
        local_9c = dVal1 * (local_84 - local_9c) + local_9c;
        local_94 = dVal1 * (local_7c - local_94) + local_94;
        local_8c = dVal1 * (local_74 - local_8c) + local_8c;
      }
    }
    else {
      if (local_a4 <= 409.6) {
        return;
      }
      dVal1 = (409.6000061035156 - (double)local_a0) / ((double)local_a4 - (double)local_a0);
      local_84 = dVal1 * (local_9c - local_84) + local_84;
      local_7c = dVal1 * (local_94 - local_7c) + local_7c;
      local_74 = dVal1 * (local_8c - local_74) + local_74;
    }
    TransContext_Project(&local_64,&local_a0,&local_84);
    TransContext_Project(&local_6c,&local_a4,&local_9c);
    local_30 = *arg3;
    local_2c = arg3[1];
    local_28 = arg3[2];
    local_48 = local_64;
    local_34 = arg4;
    local_40 = local_a0;
    local_c = *arg5;
    local_44 = local_60;
    local_8 = arg5[1];
    local_4 = arg5[2];
    local_10 = arg6;
    local_20 = local_68;
    local_3c = 0;
    local_38 = 0;
    local_18 = 0;
    local_14 = 0;
    local_1c = local_a4;
    local_24 = local_6c;
    if ((arg4 != 1.0) || (local_58 = 0x40060000, arg6 != 1.0)) {
      local_58 = 0xc0000;
    }
    local_54 = 0;
    globalData_00a84a50 = 0;
    globalData_00a84a58 = 0;
    local_4c = &local_48;
    local_5c = 1;
    local_50 = 2;
    (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5c);
  }
  return;
}
