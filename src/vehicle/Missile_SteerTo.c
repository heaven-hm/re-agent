/*
 * Project I.G.I. (2000) - decompiled function 00428B60
 *
 * Name      : Missile_SteerTo
 * Module    : vehicle
 * Signature : void Missile_SteerTo(int32_t parameter1,double *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_SteerTo(int32_t parameter1,double *parameter2)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  int32_t integerValue4;
  double *doublePointer5;
  uint32_t *unsignedPointer6;
  long double floatValue7;
  uint32_t stackArray_50 [6];
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  doubleValue1 = *parameter2 - *(double *)(parameter1 + 0x20);
  doubleValue3 = parameter2[1] - *(double *)(parameter1 + 0x28);
  doubleValue2 = parameter2[2] - *(double *)(parameter1 + 0x30);
  localValue_20 = (double)*(float *)(parameter1 + 0x70) * doubleValue1 +
             (double)*(float *)(parameter1 + 0x7c) * doubleValue3 + (double)*(float *)(parameter1 + 0x88) * doubleValue2
  ;
  localValue_18 = (double)*(float *)(parameter1 + 0x74) * doubleValue1 +
             (double)*(float *)(parameter1 + 0x80) * doubleValue3 + (double)*(float *)(parameter1 + 0x8c) * doubleValue2
  ;
  localValue_10 = (double)*(float *)(parameter1 + 0x78) * doubleValue1 +
             (double)*(float *)(parameter1 + 0x84) * doubleValue3 + (double)*(float *)(parameter1 + 0x90) * doubleValue2
  ;
  doublePointer5 = &localValue_20;
  unsignedPointer6 = stackArray_50;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  floatValue7 = (long double)WeaponType_InitType();
  localValue_28 = (double)floatValue7;
  doublePointer5 = &localValue_20;
  unsignedPointer6 = stackArray_50;
  for (integerValue4 = 6; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer6 = *(uint32_t *)doublePointer5;
    doublePointer5 = (double *)((int32_t)doublePointer5 + 4);
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  floatValue7 = (long double)WeaponType_GetConfig();
  if (-1.0 <= localValue_28) {
    if (1.0 < localValue_28) {
      localValue_28 = 1.0;
    }
  }
  else {
    localValue_28 = -1.0;
  }
  if ((long double)-1.0 <= floatValue7) {
    if ((long double)1.0 < floatValue7) {
      floatValue7 = (long double)1.0;
    }
  }
  else {
    floatValue7 = (long double)-1.0;
  }
  *(float *)(parameter1 + 0x734) = (float)localValue_28;
  *(float *)(parameter1 + 0x73c) = (float)floatValue7;
  return;
}
