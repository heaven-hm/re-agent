/*
 * Project I.G.I. (2000) - decompiled function 00496E60
 *
 * Name      : Voice_SetParams
 * Module    : sound
 * Signature : void Voice_SetParams(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Voice_SetParams(int32_t parameter1,float *parameter2)
{
  int16_t shortValue1;
  uint32_t unsignedValue2;
  double doubleValue3;
  char characterValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  float *floatPointer7;
  uint64_t *unsignedPointer8;
  double *doublePointer9;
  uint32_t unaffectedRegister;
  float *floatPointer10;
  long double floatValue11;
  long double floatValue12;
  long double floatValue13;
  uint64_t unsignedValue14;
  uint64_t unsignedValue15;
  int32_t localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  uint64_t localValue_38;
  double localValue_30;
  uint64_t localValue_28;
  float localValue_20 [4];
  double localValue_10;
  double localValue_8;

  if (globalData_006840e9 == '\0') {
    return;
  }
  shortValue1 = *(int16_t *)(*(int32_t *)(parameter1 + 0xc) + 0x14);
  if (((shortValue1 == 2) || (shortValue1 == 0)) && (characterValue4 = Voice_Update(parameter1), characterValue4 == '\0')) {
    *parameter2 = 0.0;
    return;
  }
  unsignedValue15 = ((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
  unsignedValue14 = ((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
  doubleValue3 = *(double *)(parameter2 + 4) * 4096.0;
  unsignedValue2 = *(uint32_t *)(parameter1 + 8);
  floatPointer7 = parameter2;
  floatPointer10 = localValue_20;
  for (integerValue5 = 8; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer10 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer10 = floatPointer10 + 1;
  }
  localValue_8 = *(double *)(parameter2 + 6) * 4096.0;
  localValue_10 = doubleValue3;
  if (((unsignedValue2 & 2) == 0) || ((unsignedValue2 & 4) != 0)) goto label_00497066;
  localValue_50 = *(double *)(parameter2 + 8) - _globalData_005ca138;
  localValue_48 = *(double *)(parameter2 + 10) - _globalData_005ca140;
  localValue_40 = *(double *)(parameter2 + 0xc) - _globalData_005ca148;
  floatValue11 = (long double)Vec3d_Length();
  if ((long double)localValue_8 < floatValue11) {
label_00496f74:
    localValue_20[0] = 0.0;
  }
  else if ((long double)localValue_10 <= floatValue11) {
    floatValue12 = ((long double)1.0 - (floatValue11 - (long double)localValue_10) / ((long double)localValue_8 - (long double)localValue_10))
             * (long double)localValue_20[0];
    localValue_20[0] = (float)floatValue12;
    if (floatValue12 < (long double)0.0) goto label_00496f74;
    if (1.0 < localValue_20[0]) {
      localValue_20[0] = 1.0;
    }
  }
  if (floatValue11 <= (long double)0.0) {
    localValue_20[2] = 0.0;
  }
  else {
    localValue_38 = (double)(globalData_005ca160 * (float)localValue_50 +
                       _globalData_005ca16c * (float)localValue_48 + _globalData_005ca178 * (float)localValue_40);
    localValue_30 = (double)(globalData_005ca164 * (float)localValue_50 +
                       _globalData_005ca170 * (float)localValue_48 + _globalData_005ca17c * (float)localValue_40);
    localValue_28 = (double)(_globalData_005ca168 * (float)localValue_50 +
                       _globalData_005ca174 * (float)localValue_48 + _globalData_005ca180 * (float)localValue_40);
    floatValue13 = (long double)localValue_8;
    floatValue12 = (long double)localValue_10;
    unsignedPointer8 = &localValue_38;
    doublePointer9 = &localValue_50;
    for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *(uint32_t *)doublePointer9 = *(uint32_t *)unsignedPointer8;
      unsignedPointer8 = (uint64_t *)((int32_t)unsignedPointer8 + 4);
      doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    }
    localValue_20[2] = (float)(((long double)localValue_38 / floatValue11) * (floatValue11 / (floatValue13 + floatValue12)));
    if (-1.0 <= localValue_20[2]) {
      if (1.0 < localValue_20[2]) {
        localValue_20[2] = 1.0;
      }
    }
    else {
      localValue_20[2] = -1.0;
    }
  }
label_00497066:
  if ((*(uint8_t *)(parameter1 + 8) & 0x20) == 0) {
    localValue_58 = (int32_t)(int64_t)ROUND(_globalData_0054390c * localValue_20[0] * 10000.0);
  }
  else {
    localValue_58 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * localValue_20[0] * 10000.0);
  }
  (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x3c))
            (*(int32_t **)(parameter1 + 0x10),*(uint32_t *)(&globalData_0067a4a0 + localValue_58 * 4),unsignedValue14,unsignedValue15);
  if (0.0 <= localValue_20[0]) {
    integerValue6 = 1;
    integerValue5 = (int32_t)(int64_t)ROUND((1.0 - localValue_20[0]) * 10000.0);
  }
  else {
    integerValue6 = -1;
    integerValue5 = (int32_t)(int64_t)ROUND((localValue_20[0] + 1.0) * 10000.0);
  }
  if ((*(uint8_t *)(parameter1 + 8) & 4) == 0) {
    (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x40))
              (*(int32_t **)(parameter1 + 0x10),
               *(int32_t *)(&globalData_0067a4a0 + integerValue5 * 4) * ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1)
               * integerValue6);
  }
  if (0.5 <= igi_subpiece32((const void *)&(localValue_28), 4)) {
    if (2.0 < igi_subpiece32((const void *)&(localValue_28), 4)) {
      localValue_28 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)localValue_28) & 0xFFFFFFFFULL)));
    }
  }
  else {
    localValue_28 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)localValue_28) & 0xFFFFFFFFULL)));
  }
  (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x44))
            (*(int32_t **)(parameter1 + 0x10),
             (int32_t)(int64_t)ROUND((float)*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x1c) * igi_subpiece32((const void *)&(localValue_28), 4)))
  ;
  if ((*(uint32_t *)(parameter1 + 8) & 1) != 0) {
    if ((*(uint32_t *)(parameter1 + 8) & 0x20) == 0) {
      integerValue5 = (int32_t)(int64_t)ROUND(_globalData_0054390c * igi_subpiece32((const void *)&(localValue_30), 0) * 10000.0);
    }
    else {
      integerValue5 = (int32_t)(int64_t)ROUND(_globalData_00543908 * _globalData_00543904 * igi_subpiece32((const void *)&(localValue_30), 0) * 10000.0);
    }
    (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x3c))
              (*(int32_t **)(parameter1 + 0x10),*(uint32_t *)(&globalData_0067a4a0 + integerValue5 * 4));
    if (0.0 <= igi_subpiece32((const void *)&(localValue_30), 0)) {
      integerValue6 = 1;
      integerValue5 = (int32_t)(int64_t)ROUND((1.0 - igi_subpiece32((const void *)&(localValue_30), 0)) * 10000.0);
    }
    else {
      integerValue6 = -1;
      integerValue5 = (int32_t)(int64_t)ROUND((igi_subpiece32((const void *)&(localValue_30), 0) + 1.0) * 10000.0);
    }
    if ((*(uint8_t *)(parameter1 + 8) & 4) == 0) {
      (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x40))
                (*(int32_t **)(parameter1 + 0x10),
                 *(int32_t *)(&globalData_0067a4a0 + integerValue5 * 4) *
                 ((-(uint32_t)(globalData_00543914 != 0) & 0xfffffffe) + 1) * integerValue6);
    }
    if (0.5 <= igi_subpiece32((const void *)&(localValue_38), 4)) {
      if (2.0 < igi_subpiece32((const void *)&(localValue_38), 4)) {
        localValue_38 = (double)((uint64_t)(((uint64_t)(0x40000000) << 32) | ((uint64_t)((uint32_t)localValue_38) & 0xFFFFFFFFULL)));
      }
    }
    else {
      localValue_38 = (double)((uint64_t)(((uint64_t)(0x3f000000) << 32) | ((uint64_t)((uint32_t)localValue_38) & 0xFFFFFFFFULL)));
    }
    (**(CodePointer **)(**(int32_t **)(parameter1 + 0x10) + 0x44))
              (*(int32_t **)(parameter1 + 0x10),
               (int32_t)(int64_t)
                    ROUND((float)*(int32_t *)(*(int32_t *)(parameter1 + 0xc) + 0x1c) * igi_subpiece32((const void *)&(localValue_38), 4)));
  }
  doublePointer9 = &localValue_30;
  for (integerValue5 = 8; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *parameter2 = *(float *)doublePointer9;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    parameter2 = parameter2 + 1;
  }
  return;
}
