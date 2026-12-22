/*
 * Project I.G.I. (2000) - decompiled function 00496E60
 *
 * Name      : Voice_SetParams
 * Module    : sound
 * Signature : void Voice_SetParams(Voice * voice, SoundParams * soundParams)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_SetParams(Voice * voice, SoundParams * soundParams)
{
  int32_t vector = (int32_t)igi_guest_addr((const void *)(voice));
  float * param = (float *)igi_ptr((uintptr_t)(soundParams));
  int16_t shortValue1;
  uint32_t uintValue2;
  double doubleValue3;
  char charValue4;
  int32_t intValue5;
  int32_t intValue6;
  uint32_t unaffEBX;
  uint32_t unaffEBP;
  uint32_t unaffESI;
  float * floatPtr7;
  uint64_t * uintPtr8;
  double * doublePtr9;
  uint32_t unaffEDI;
  float * floatPtr10;
  long double floatValue11;
  long double floatValue12;
  long double floatValue13;
  uint64_t uintValue14;
  uint64_t uintValue15;
  int32_t localVar_58;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  uint64_t localVar_38;
  double localVar_30;
  uint64_t localVar_28;
  float localVar_20 [4];
  double localVar_10;
  double localVar_8;

  if (globalData_006840e9 == '\0') {
    return;
  }
  shortValue1 = *(int16_t *)(*(int32_t *)(vector + 0xc) + 0x14);
  if (((shortValue1 == 2) || (shortValue1 == 0)) && (charValue4 = Voice_Update((Voice *)(uintptr_t)(vector)), charValue4 == '\0')) {
    *param = 0.0;
    return;
  }
  uintValue15 = ((uint64_t)(((uint64_t)(unaffEBP) << 32) | ((uint64_t)(unaffEBX) & 0xFFFFFFFFULL)));
  uintValue14 = ((uint64_t)(((uint64_t)(unaffESI) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
  doubleValue3 = *(double *)(param + 4) * 4096.0;
  uintValue2 = *(uint32_t *)(vector + 8);
  floatPtr7 = param;
  floatPtr10 = localVar_20;
  for (intValue5 = 8; intValue5 != 0; intValue5 = intValue5 + -1) {
    *floatPtr10 = *floatPtr7;
    floatPtr7 = floatPtr7 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  localVar_8 = *(double *)(param + 6) * 4096.0;
  localVar_10 = doubleValue3;
  if (((uintValue2 & 2) == 0) || ((uintValue2 & 4) != 0)) goto label_00497066;
  localVar_50 = *(double *)(param + 8) - _globalData_005ca138;
  localVar_48 = *(double *)(param + 10) - _globalData_005ca140;
  localVar_40 = *(double *)(param + 0xc) - _globalData_005ca148;
  floatValue11 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)((const Vec3d *)0));
  if ((long double)localVar_8 < floatValue11) {
label_00496f74:
    localVar_20[0] = 0.0;
  }
  else if ((long double)localVar_10 <= floatValue11) {
    floatValue12 = ((long double)1.0 - (floatValue11 - (long double)localVar_10) / ((long double)localVar_8 - (long double)localVar_10))
             * (long double)localVar_20[0];
    localVar_20[0] = (float)floatValue12;
    if (floatValue12 < (long double)0.0) goto label_00496f74;
    if (1.0 < localVar_20[0]) {
      localVar_20[0] = 1.0;
    }
  }
  if (floatValue11 <= (long double)0.0) {
    localVar_20[2] = 0.0;
  }
  else {
    localVar_38 = (double)(globalData_005ca160 * (float)localVar_50 +
                       _globalData_005ca16c * (float)localVar_48 + _globalData_005ca178 * (float)localVar_40);
    localVar_30 = (double)(globalData_005ca164 * (float)localVar_50 +
                       _globalData_005ca170 * (float)localVar_48 + _globalData_005ca17c * (float)localVar_40);
    localVar_28 = (double)(_globalData_005ca168 * (float)localVar_50 +
                       _globalData_005ca174 * (float)localVar_48 + _globalData_005ca180 * (float)localVar_40);
    floatValue13 = (long double)localVar_8;
    floatValue12 = (long double)localVar_10;
    uintPtr8 = &localVar_38;
    doublePtr9 = &localVar_50;
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *(uint32_t *)doublePtr9 = *(uint32_t *)uintPtr8;
      uintPtr8 = (uint64_t *)((int32_t)uintPtr8 + 4);
      doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    }
    localVar_20[2] = (float)(((long double)localVar_38 / floatValue11) * (floatValue11 / (floatValue13 + floatValue12)));
    if (-1.0 <= localVar_20[2]) {
      if (1.0 < localVar_20[2]) {
        localVar_20[2] = 1.0;
      }
    }
    else {
      localVar_20[2] = -1.0;
    }
  }
label_00497066:
  if ((*(uint8_t *)(vector + 8) & 0x20) == 0) {
    localVar_58 = (int32_t)(int64_t)ROUND(_globalData_0054390c * localVar_20[0] * 10000.0);
  }
  else {
    localVar_58 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * localVar_20[0] * 10000.0);
  }
  (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x3c))
            (*(int32_t **)(vector + 0x10),*(uint32_t *)(&globalData_0067a4a0 + localVar_58 * 4),uintValue14,uintValue15);
  if (0.0 <= localVar_20[0]) {
    intValue6 = 1;
    intValue5 = (int32_t)(int64_t)ROUND((1.0 - localVar_20[0]) * 10000.0);
  }
  else {
    intValue6 = -1;
    intValue5 = (int32_t)(int64_t)ROUND((localVar_20[0] + 1.0) * 10000.0);
  }
  if ((*(uint8_t *)(vector + 8) & 4) == 0) {
    (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x40))
              (*(int32_t **)(vector + 0x10),
               *(int32_t *)(&globalData_0067a4a0 + intValue5 * 4) * ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1)
               * intValue6);
  }
  if (0.5 <= igi_subpiece32((const void *)&(localVar_28), 4)) {
    if (2.0 < igi_subpiece32((const void *)&(localVar_28), 4)) {
      localVar_28 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)localVar_28) & 0xFFFFFFFFULL)));
    }
  }
  else {
    localVar_28 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)localVar_28) & 0xFFFFFFFFULL)));
  }
  (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x44))
            (*(int32_t **)(vector + 0x10),
             (int32_t)(int64_t)ROUND((float)*(int32_t *)(*(int32_t *)(vector + 0xc) + 0x1c) * igi_subpiece32((const void *)&(localVar_28), 4)))
  ;
  if ((*(uint32_t *)(vector + 8) & 1) != 0) {
    if ((*(uint32_t *)(vector + 8) & 0x20) == 0) {
      intValue5 = (int32_t)(int64_t)ROUND(_globalData_0054390c * igi_subpiece32((const void *)&(localVar_30), 0) * 10000.0);
    }
    else {
      intValue5 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * igi_subpiece32((const void *)&(localVar_30), 0) * 10000.0);
    }
    (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x3c))
              (*(int32_t **)(vector + 0x10),*(uint32_t *)(&globalData_0067a4a0 + intValue5 * 4));
    if (0.0 <= igi_subpiece32((const void *)&(localVar_30), 0)) {
      intValue6 = 1;
      intValue5 = (int32_t)(int64_t)ROUND((1.0 - igi_subpiece32((const void *)&(localVar_30), 0)) * 10000.0);
    }
    else {
      intValue6 = -1;
      intValue5 = (int32_t)(int64_t)ROUND((igi_subpiece32((const void *)&(localVar_30), 0) + 1.0) * 10000.0);
    }
    if ((*(uint8_t *)(vector + 8) & 4) == 0) {
      (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x40))
                (*(int32_t **)(vector + 0x10),
                 *(int32_t *)(&globalData_0067a4a0 + intValue5 * 4) *
                 ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1) * intValue6);
    }
    if (0.5 <= igi_subpiece32((const void *)&(localVar_38), 4)) {
      if (2.0 < igi_subpiece32((const void *)&(localVar_38), 4)) {
        localVar_38 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)localVar_38) & 0xFFFFFFFFULL)));
      }
    }
    else {
      localVar_38 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)localVar_38) & 0xFFFFFFFFULL)));
    }
    (**(CodePointer **)(**(int32_t **)(vector + 0x10) + 0x44))
              (*(int32_t **)(vector + 0x10),
               (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(*(int32_t *)(vector + 0xc) + 0x1c) * igi_subpiece32((const void *)&(localVar_38), 4)));
  }
  doublePtr9 = &localVar_30;
  for (intValue5 = 8; intValue5 != 0; intValue5 = intValue5 + -1) {
    *param = *(float *)doublePtr9;
    doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
    param = param + 1;
  }
  return;

}
