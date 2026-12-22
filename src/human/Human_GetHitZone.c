/*
 * Project I.G.I. (2000) - decompiled function 00489C60
 *
 * Name      : Human_GetHitZone
 * Module    : human
 * Signature : int Human_GetHitZone(Human * human2, HumanHit * humanHit)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int Human_GetHitZone(Human * human2, HumanHit * humanHit)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * hit = (int32_t *)igi_ptr((uintptr_t)(humanHit));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t intValue6;
  long double floatValue7;
  uint64_t localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;
  double localVar_8;

  floatValue3 = -(float)hit[3];
  localVar_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_28), 4)) << 32) | ((uint64_t)(hit[4]) & 0xFFFFFFFFULL)));
  floatValue2 = -(float)hit[4];
  floatValue5 = -(float)hit[2] * *(float *)(human + 0x78) +
          floatValue3 * *(float *)(human + 0x84) + floatValue2 * *(float *)(human + 0x90);
  localVar_30 = (double)((uint64_t)(((uint64_t)(hit[3]) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue2 = -(float)hit[2] * *(float *)(human + 0x7c) +
          floatValue3 * *(float *)(human + 0x88) + floatValue2 * *(float *)(human + 0x94);
  if (*(int32_t *)(*hit + 0x44) < 0x1e) {
    intValue6 = *(int32_t *)(&globalData_005412a4 + *(int32_t *)(*hit + 0x44) * 4);
    if (intValue6 != 0xc) goto label_00489d6d;
  }
  else {
    intValue6 = 0xc;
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
      intValue6 = 0xe;
    }
  }
  if (floatValue2 < 0.0) {
    return (int)(intValue6);
  }
  if (floatValue5 < 0.0) {
    floatValue5 = -floatValue5;
  }
  if (floatValue5 < floatValue2) {
    intValue6 = 0xd;
  }
label_00489d6d:
  if (0.0 <= floatValue2) {
    Model_GetBonePoint((int *)(uintptr_t)(&localVar_30), (ModelTask *)(uintptr_t)(human), (int)(4), (const char *)(uintptr_t)(string_000_01_1_0054131c));
    localVar_30 = localVar_30 + *(double *)(human + 0x20);
    intValue1 = *hit;
    localVar_28 = localVar_28 + *(double *)(human + 0x28);
    localVar_20 = localVar_20 + *(double *)(human + 0x30);
    localVar_18 = *(double *)(intValue1 + 8) - localVar_30;
    localVar_10 = *(double *)(intValue1 + 0x10) - localVar_28;
    localVar_8 = *(double *)(intValue1 + 0x18) - localVar_20;
    floatValue7 = (long double)Vec3d_Length((const Vec3d *)(uintptr_t)(&localVar_18));
    if (floatValue7 < (long double)614.4) {
      return (int)(0xf);
    }
  }
  return (int)(intValue6);

}
