/*
 * Project I.G.I. (2000) - decompiled function 00489C60
 *
 * Name      : Human_GetHitZone
 * Module    : human
 * Signature : int32_t Human_GetHitZone(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int32_t Human_GetHitZone(int32_t parameter1,int32_t *parameter2)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t integerValue6;
  long double floatValue7;
  uint64_t localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  floatValue3 = -(float)parameter2[3];
  localValue_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_28), 4)) << 32) | ((uint64_t)(parameter2[4]) & 0xFFFFFFFFULL)));
  floatValue2 = -(float)parameter2[4];
  floatValue5 = -(float)parameter2[2] * *(float *)(parameter1 + 0x78) +
          floatValue3 * *(float *)(parameter1 + 0x84) + floatValue2 * *(float *)(parameter1 + 0x90);
  localValue_30 = (double)((uint64_t)(((uint64_t)(parameter2[3]) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue2 = -(float)parameter2[2] * *(float *)(parameter1 + 0x7c) +
          floatValue3 * *(float *)(parameter1 + 0x88) + floatValue2 * *(float *)(parameter1 + 0x94);
  if (*(int32_t *)(*parameter2 + 0x44) < 0x1e) {
    integerValue6 = *(int32_t *)(&globalData_005412a4 + *(int32_t *)(*parameter2 + 0x44) * 4);
    if (integerValue6 != 0xc) goto label_00489d6d;
  }
  else {
    integerValue6 = 0xc;
  }
  if (floatValue2 <= 0.0) {
    floatValue3 = floatValue2;
    if (floatValue2 < 0.0) {
      floatValue3 = -floatValue2;
    }
    floatValue4 = floatValue5;
    if (floatValue5 < 0.0) {
      floatValue4 = -floatValue5;
    }
    if (floatValue4 < floatValue3) {
      integerValue6 = 0xe;
    }
  }
  if (floatValue2 < 0.0) {
    return integerValue6;
  }
  if (floatValue5 < 0.0) {
    floatValue5 = -floatValue5;
  }
  if (floatValue5 < floatValue2) {
    integerValue6 = 0xd;
  }
label_00489d6d:
  if (0.0 <= floatValue2) {
    Model_GetBonePoint(&localValue_30,parameter1,4,string_000_01_1_0054131c);
    localValue_30 = localValue_30 + *(double *)(parameter1 + 0x20);
    integerValue1 = *parameter2;
    localValue_28 = localValue_28 + *(double *)(parameter1 + 0x28);
    localValue_20 = localValue_20 + *(double *)(parameter1 + 0x30);
    localValue_18 = *(double *)(integerValue1 + 8) - localValue_30;
    localValue_10 = *(double *)(integerValue1 + 0x10) - localValue_28;
    localValue_8 = *(double *)(integerValue1 + 0x18) - localValue_20;
    floatValue7 = (long double)Vec3d_Length(&localValue_18);
    if (floatValue7 < (long double)614.4) {
      return 0xf;
    }
  }
  return integerValue6;
}
