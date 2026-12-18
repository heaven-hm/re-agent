/*
 * Project I.G.I. (2000) - decompiled function 005045F0
 *
 * Name      : AreaActivate_Changed
 * Module    : world
 * Signature : void AreaActivate_Changed(AreaActivate * areaActivate)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_Changed(AreaActivate * areaActivate)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(areaActivate));
  float * floatPtr1;
  float floatValue2;
  double doubleValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t uintValue9;
  int32_t intValue10;
  uint32_t uintValue11;
  double * doublePtr12;
  uint32_t * uintPtr13;
  uint32_t localVar_68 [2];
  double localVar_60;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  uint64_t localVar_40;
  double localVar_38;
  uint64_t localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  localVar_28 = -1.7976931348623157e+308;
  localVar_50 = 1.7976931348623157e+308;
  localVar_48 = 1.7976931348623157e+308;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_40))){(const void *)&(localVar_40)}), 0, 0xffffffff);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_40))){(const void *)&(localVar_40)}), 4, 0x7fefffff);
  localVar_38 = -1.7976931348623157e+308;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_30))){(const void *)&(localVar_30)}), 0, 0xffffffff);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(localVar_30))){(const void *)&(localVar_30)}), 4, 0xffefffff);
  *(uint32_t *)(valueA + 0xac) = 0;
  doubleValue3 = -1.7976931348623157e+308;
  if (*(int32_t *)(valueA + 0xb0) != 0) {
    uintValue9 = Script_EvalExpr((const char *)(uintptr_t)(*(int32_t *)(valueA + 0xb0)));
    *(uint32_t *)(valueA + 0xac) = uintValue9;
    doubleValue3 = localVar_28;
  }
  floatPtr1 = (float *)(valueA + 0x90);
  *floatPtr1 = *(float *)(valueA + 0x9c);
  *(uint32_t *)(valueA + 0x94) = *(uint32_t *)(valueA + 0xa0);
  *(uint32_t *)(valueA + 0x98) = *(uint32_t *)(valueA + 0xa4);
  floatValue2 = *floatPtr1;
  floatValue4 = *(float *)(valueA + 0x94) * 0.5;
  *floatPtr1 = floatValue2 * 0.5;
  uintValue11 = 0;
  floatValue5 = *(float *)(valueA + 0x98) * 0.5;
  *(float *)(valueA + 0x94) = floatValue4;
  *(float *)(valueA + 0x98) = floatValue5;
  do {
    floatValue6 = (float)(int32_t)((uintValue11 & 1) * -2 + 1) * floatValue2 * 0.5;
    floatValue7 = (float)(int32_t)(1 - (uintValue11 & 2)) * floatValue4;
    localVar_60 = (double)floatValue7;
    floatValue8 = (float)(int32_t)(1 - ((int32_t)uintValue11 >> 1 & 2U)) * floatValue5;
    localVar_58 = (double)floatValue8;
    localVar_20 = (double)(*(float *)(valueA + 0x68) * floatValue6 +
                       *(float *)(valueA + 0x70) * floatValue8 + *(float *)(valueA + 0x6c) * floatValue7);
    localVar_18 = (double)(*(float *)(valueA + 0x74) * floatValue6 +
                       *(float *)(valueA + 0x7c) * floatValue8 + *(float *)(valueA + 0x78) * floatValue7);
    localVar_10 = (double)(*(float *)(valueA + 0x80) * floatValue6 +
                       *(float *)(valueA + 0x88) * floatValue8 + *(float *)(valueA + 0x84) * floatValue7);
    doublePtr12 = &localVar_20;
    uintPtr13 = localVar_68;
    for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
      *uintPtr13 = *(uint32_t *)doublePtr12;
      doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
      uintPtr13 = uintPtr13 + 1;
    }
    localVar_20 = localVar_20 + *(double *)(valueA + 0x50);
    localVar_60 = localVar_60 + *(double *)(valueA + 0x58);
    localVar_58 = localVar_58 + *(double *)(valueA + 0x60);
    if (localVar_20 <= localVar_50) {
      localVar_50 = localVar_20;
    }
    if (localVar_60 <= localVar_48) {
      localVar_48 = localVar_60;
    }
    if (localVar_58 <= localVar_40) {
      localVar_40 = localVar_58;
    }
    if (localVar_38 <= localVar_20) {
      localVar_38 = localVar_20;
    }
    if (localVar_30 <= localVar_60) {
      localVar_30 = localVar_60;
    }
    if (doubleValue3 <= localVar_58) {
      doubleValue3 = localVar_58;
    }
    uintValue11 = uintValue11 + 1;
  } while ((int32_t)uintValue11 < 8);
  localVar_28 = doubleValue3;
  doublePtr12 = &localVar_50;
  uintPtr13 = (uint32_t *)(valueA + 0x20);
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr13 = *(uint32_t *)doublePtr12;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    uintPtr13 = uintPtr13 + 1;
  }
  doublePtr12 = &localVar_38;
  uintPtr13 = (uint32_t *)(valueA + 0x38);
  for (intValue10 = 6; intValue10 != 0; intValue10 = intValue10 + -1) {
    *uintPtr13 = *(uint32_t *)doublePtr12;
    doublePtr12 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr12 + 4));
    uintPtr13 = uintPtr13 + 1;
  }
  return;

}
