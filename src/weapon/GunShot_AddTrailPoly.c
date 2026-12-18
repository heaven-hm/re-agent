/*
 * Project I.G.I. (2000) - decompiled function 0047C610
 *
 * Name      : GunShot_AddTrailPoly
 * Module    : weapon
 * Signature : void GunShot_AddTrailPoly(GunShot * gunShot, int intValue, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddTrailPoly(GunShot * gunShot, int intValue, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, int intValue2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  int32_t index = (int32_t)(intValue);
  uint32_t argValue0 = (uint32_t)(floatValue);
  uint32_t argValue1 = (uint32_t)(floatValue2);
  uint32_t row0 = (uint32_t)(floatValue3);
  uint32_t group0 = (uint32_t)(floatValue4);
  uint32_t vecB0 = (uint32_t)(floatValue5);
  uint32_t row1 = (uint32_t)(floatValue6);
  uint32_t group1 = (uint32_t)(floatValue7);
  uint32_t vecB1 = (uint32_t)(floatValue8);
  double * front = (double *)igi_ptr((uintptr_t)(intValue2));
  float floatValue1;
  double * doublePtr2;
  int32_t intValue3;
  int32_t intValue4;
  double * doublePtr5;
  uint32_t * uintPtr6;
  int32_t entryOffset;
  float * floatPtr8;
  float localVar_18;
  float localVar_14;
  float localVar_10;

  doublePtr2 = *(double **)(text + 0x900 + index * 4);
  intValue3 = *(int32_t *)(text + 0x914);
  if (*(int32_t *)(intValue3 + 0x9c) == 10) {
    return;
  }
  *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x44)) = (float)((long double)*doublePtr2 - (long double)*(double *)(text + 0x518))
  ;
  *(float *)(doublePtr2 + 9) = (float)((long double)doublePtr2[1] - (long double)*(double *)(text + 0x520));
  floatPtr8 = (float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x44));
  *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x4c)) =
       (float)((long double)doublePtr2[2] - (long double)*(double *)(text + 0x528));
  *(float *)(doublePtr2 + 10) = (float)((long double)doublePtr2[3] - (long double)*(double *)(text + 0x518));
  *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x54)) =
       (float)((long double)doublePtr2[4] - (long double)*(double *)(text + 0x520));
  *(float *)(doublePtr2 + 0xb) = (float)((long double)doublePtr2[5] - (long double)*(double *)(text + 0x528));
  localVar_18 = 0.0 - (*(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x54)) - *(float *)(doublePtr2 + 9));
  localVar_14 = -(0.0 - (*(float *)(doublePtr2 + 10) - *floatPtr8));
  localVar_10 = 0.0;
  if (localVar_18 == 0.0) {
    if (localVar_14 == 0.0) {
      return;
    }
    if (localVar_14 == 0.0) goto label_0047c77c;
  }
  localVar_10 = 1.0 / SQRT(localVar_14 * localVar_14 + localVar_18 * localVar_18 + 0.0);
  localVar_18 = localVar_18 * localVar_10;
  localVar_14 = localVar_14 * localVar_10;
  localVar_10 = localVar_10 * 0.0;
label_0047c77c:
  if (front == (double *)0x0) {
    *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x5c)) = localVar_18 * 286.72 + *floatPtr8;
    *(float *)(doublePtr2 + 0xc) = localVar_14 * 286.72 + *(float *)(doublePtr2 + 9);
    floatValue1 = *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x4c));
  }
  else {
    *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x5c)) = localVar_18 * 286.72 + *(float *)(doublePtr2 + 10);
    *(float *)(doublePtr2 + 0xc) = localVar_14 * 286.72 + *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x54));
    floatValue1 = *(float *)(doublePtr2 + 0xb);
  }
  *(uint32_t *)(doublePtr2 + 0xd) = row0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x6c)) = group0;
  *(float *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 100)) = localVar_10 * 286.72 + floatValue1;
  *(uint32_t *)(doublePtr2 + 0xe) = vecB0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x74)) = row1;
  *(uint32_t *)(doublePtr2 + 0xf) = group1;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x7c)) = vecB1;
  *(uint32_t *)(doublePtr2 + 0x10) = row1;
  uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x9c));
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x84)) = group1;
  entryOffset = 3;
  *(uint32_t *)(doublePtr2 + 0x11) = vecB1;
  intValue4 = 0;
  do {
    uintPtr6[-1] = 0;
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 2;
    entryOffset = entryOffset + -1;
  } while (entryOffset != 0);
  *(uint32_t *)(doublePtr2 + 0x12) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x94)) = 0x3f800000;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x8c)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0xbc)) = *(uint32_t *)(intValue3 + 0x9c);
  *(uint32_t *)(doublePtr2 + 0x18) = 1;
  *(uint32_t *)(doublePtr2 + 0x16) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0xb4)) = 0x3f000000;
  if (front == (double *)0x0) {
    *(uint32_t *)(doublePtr2 + 0x17) = 0;
  }
  else {
    *(uint32_t *)(doublePtr2 + 0x17) = 0x3f000000;
  }
  doublePtr5 = doublePtr2 + 0x13;
  front = doublePtr2 + 0x16;
  do {
    *(float **)(text + 0x924 + (intValue4 + *(int32_t *)(intValue3 + 0x9c) * 0x14) * 4) = floatPtr8 + 9;
    *(float **)(text + 0x918 + (intValue4 + *(int32_t *)(intValue3 + 0x9c) * 0x14) * 4) = floatPtr8;
    floatPtr8 = floatPtr8 + 3;
    entryOffset = intValue4 + *(int32_t *)(intValue3 + 0x9c) * 10;
    *(uint32_t *)(text + 0x930 + entryOffset * 8) = *(uint32_t *)doublePtr5;
    *(uint32_t *)(text + 0x934 + entryOffset * 8) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 4));
    entryOffset = intValue4 + *(int32_t *)(intValue3 + 0x9c) * 0x14;
    intValue4 = intValue4 + 1;
    *(uint32_t *)(text + 0x948 + entryOffset * 4) = *(uint32_t *)front;
    front = (double *)(uintptr_t)(int64_t)(((int32_t)front + 4));
    doublePtr5 = doublePtr5 + 1;
  } while (intValue4 < 3);
  *(uint32_t *)(*(int32_t *)(intValue3 + 0x9c) * 0x50 + 0x964 + text) = 0;
  *(uint32_t *)((*(int32_t *)(intValue3 + 0x9c) + 0x1e) * 0x50 + text) = 0;
  uintPtr6 = (uint32_t *)(*(int32_t *)(intValue3 + 0x9c) * 0x50 + 0x954 + text);
  *uintPtr6 = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x8c));
  uintPtr6[1] = *(uint32_t *)(doublePtr2 + 0x12);
  uintPtr6[2] = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr2 + 0x94));
  *(int32_t *)(intValue3 + 0x9c) = *(int32_t *)(intValue3 + 0x9c) + 1;
  return;

}
