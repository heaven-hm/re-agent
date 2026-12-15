/*
 * Project I.G.I. (2000) - decompiled function 0047C610
 *
 * Name      : GunShot_AddTrailPoly
 * Module    : weapon
 * Signature : void GunShot_AddTrailPoly (int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, uint32_t parameter10,double *parameter11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_AddTrailPoly (int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4,uint32_t parameter5, uint32_t parameter6,uint32_t parameter7,uint32_t parameter8,uint32_t parameter9, uint32_t parameter10,double *parameter11)
{
  float floatValue1;
  double *doublePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  double *doublePointer5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  float *floatPointer8;
  float localValue_18;
  float localValue_14;
  float localValue_10;

  doublePointer2 = *(double **)(parameter1 + 0x900 + parameter2 * 4);
  integerValue3 = *(int32_t *)(parameter1 + 0x914);
  if (*(int32_t *)(integerValue3 + 0x9c) == 10) {
    return;
  }
  *(float *)((int32_t)doublePointer2 + 0x44) = (float)((long double)*doublePointer2 - (long double)*(double *)(parameter1 + 0x518))
  ;
  *(float *)(doublePointer2 + 9) = (float)((long double)doublePointer2[1] - (long double)*(double *)(parameter1 + 0x520));
  floatPointer8 = (float *)((int32_t)doublePointer2 + 0x44);
  *(float *)((int32_t)doublePointer2 + 0x4c) =
       (float)((long double)doublePointer2[2] - (long double)*(double *)(parameter1 + 0x528));
  *(float *)(doublePointer2 + 10) = (float)((long double)doublePointer2[3] - (long double)*(double *)(parameter1 + 0x518));
  *(float *)((int32_t)doublePointer2 + 0x54) =
       (float)((long double)doublePointer2[4] - (long double)*(double *)(parameter1 + 0x520));
  *(float *)(doublePointer2 + 0xb) = (float)((long double)doublePointer2[5] - (long double)*(double *)(parameter1 + 0x528));
  localValue_18 = 0.0 - (*(float *)((int32_t)doublePointer2 + 0x54) - *(float *)(doublePointer2 + 9));
  localValue_14 = -(0.0 - (*(float *)(doublePointer2 + 10) - *floatPointer8));
  localValue_10 = 0.0;
  if (localValue_18 == 0.0) {
    if (localValue_14 == 0.0) {
      return;
    }
    if (localValue_14 == 0.0) goto label_0047c77c;
  }
  localValue_10 = 1.0 / SQRT(localValue_14 * localValue_14 + localValue_18 * localValue_18 + 0.0);
  localValue_18 = localValue_18 * localValue_10;
  localValue_14 = localValue_14 * localValue_10;
  localValue_10 = localValue_10 * 0.0;
label_0047c77c:
  if (parameter11 == (double *)0x0) {
    *(float *)((int32_t)doublePointer2 + 0x5c) = localValue_18 * 286.72 + *floatPointer8;
    *(float *)(doublePointer2 + 0xc) = localValue_14 * 286.72 + *(float *)(doublePointer2 + 9);
    floatValue1 = *(float *)((int32_t)doublePointer2 + 0x4c);
  }
  else {
    *(float *)((int32_t)doublePointer2 + 0x5c) = localValue_18 * 286.72 + *(float *)(doublePointer2 + 10);
    *(float *)(doublePointer2 + 0xc) = localValue_14 * 286.72 + *(float *)((int32_t)doublePointer2 + 0x54);
    floatValue1 = *(float *)(doublePointer2 + 0xb);
  }
  *(uint32_t *)(doublePointer2 + 0xd) = parameter5;
  *(uint32_t *)((int32_t)doublePointer2 + 0x6c) = parameter6;
  *(float *)((int32_t)doublePointer2 + 100) = localValue_10 * 286.72 + floatValue1;
  *(uint32_t *)(doublePointer2 + 0xe) = parameter7;
  *(uint32_t *)((int32_t)doublePointer2 + 0x74) = parameter8;
  *(uint32_t *)(doublePointer2 + 0xf) = parameter9;
  *(uint32_t *)((int32_t)doublePointer2 + 0x7c) = parameter10;
  *(uint32_t *)(doublePointer2 + 0x10) = parameter8;
  unsignedPointer6 = (uint32_t *)((int32_t)doublePointer2 + 0x9c);
  *(uint32_t *)((int32_t)doublePointer2 + 0x84) = parameter9;
  integerValue7 = 3;
  *(uint32_t *)(doublePointer2 + 0x11) = parameter10;
  integerValue4 = 0;
  do {
    unsignedPointer6[-1] = 0;
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 2;
    integerValue7 = integerValue7 + -1;
  } while (integerValue7 != 0);
  *(uint32_t *)(doublePointer2 + 0x12) = 0;
  *(uint32_t *)((int32_t)doublePointer2 + 0x94) = 0x3f800000;
  *(uint32_t *)((int32_t)doublePointer2 + 0x8c) = 0;
  *(uint32_t *)((int32_t)doublePointer2 + 0xbc) = *(uint32_t *)(integerValue3 + 0x9c);
  *(uint32_t *)(doublePointer2 + 0x18) = 1;
  *(uint32_t *)(doublePointer2 + 0x16) = 0;
  *(uint32_t *)((int32_t)doublePointer2 + 0xb4) = 0x3f000000;
  if (parameter11 == (double *)0x0) {
    *(uint32_t *)(doublePointer2 + 0x17) = 0;
  }
  else {
    *(uint32_t *)(doublePointer2 + 0x17) = 0x3f000000;
  }
  doublePointer5 = doublePointer2 + 0x13;
  parameter11 = doublePointer2 + 0x16;
  do {
    *(float **)(parameter1 + 0x924 + (integerValue4 + *(int32_t *)(integerValue3 + 0x9c) * 0x14) * 4) = floatPointer8 + 9;
    *(float **)(parameter1 + 0x918 + (integerValue4 + *(int32_t *)(integerValue3 + 0x9c) * 0x14) * 4) = floatPointer8;
    floatPointer8 = floatPointer8 + 3;
    integerValue7 = integerValue4 + *(int32_t *)(integerValue3 + 0x9c) * 10;
    *(uint32_t *)(parameter1 + 0x930 + integerValue7 * 8) = *(uint32_t *)doublePointer5;
    *(uint32_t *)(parameter1 + 0x934 + integerValue7 * 8) = *(uint32_t *)((int32_t)doublePointer5 + 4);
    integerValue7 = integerValue4 + *(int32_t *)(integerValue3 + 0x9c) * 0x14;
    integerValue4 = integerValue4 + 1;
    *(uint32_t *)(parameter1 + 0x948 + integerValue7 * 4) = *(uint32_t *)parameter11;
    parameter11 = (double *)((int32_t)parameter11 + 4);
    doublePointer5 = doublePointer5 + 1;
  } while (integerValue4 < 3);
  *(uint32_t *)(*(int32_t *)(integerValue3 + 0x9c) * 0x50 + 0x964 + parameter1) = 0;
  *(uint32_t *)((*(int32_t *)(integerValue3 + 0x9c) + 0x1e) * 0x50 + parameter1) = 0;
  unsignedPointer6 = (uint32_t *)(*(int32_t *)(integerValue3 + 0x9c) * 0x50 + 0x954 + parameter1);
  *unsignedPointer6 = *(uint32_t *)((int32_t)doublePointer2 + 0x8c);
  unsignedPointer6[1] = *(uint32_t *)(doublePointer2 + 0x12);
  unsignedPointer6[2] = *(uint32_t *)((int32_t)doublePointer2 + 0x94);
  *(int32_t *)(integerValue3 + 0x9c) = *(int32_t *)(integerValue3 + 0x9c) + 1;
  return;
}
