/*
 * Project I.G.I. (2000) - decompiled function 0045DAA0
 *
 * Name      : Soldier_TurnToHit
 * Module    : human
 * Signature : uint32_t Soldier_TurnToHit(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Soldier_TurnToHit(int32_t parameter1,uint32_t *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  double *doublePointer3;
  uint32_t *unsignedPointer4;
  long double extraOutputRegister;
  long double extraOutputRegister;
  uint32_t stackArray_40 [4];
  uint32_t stackUnsignedValue_30;
  double *stackDoublePointer_2c;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  stackDoublePointer_2c = (double *)parameter2;
  stackUnsignedValue_30 = 0x45dab3;
  characterValue1 = Vec3_IsZero();
  if (characterValue1 != '\0') {
    return 1;
  }
  stackDoublePointer_2c = &localValue_18;
  doublePointer3 = &localValue_18;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *(uint32_t *)doublePointer3 = *parameter2;
    parameter2 = parameter2 + 1;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
  }
  stackUnsignedValue_30 = 0x45dad9;
  Vec3_Normalize();
  if (0.0 < (float)localValue_18 * *(float *)(parameter1 + 0x7c) +
            (float)localValue_10 * *(float *)(parameter1 + 0x88) +
            (float)localValue_8 * *(float *)(parameter1 + 0x94)) {
    doublePointer3 = &localValue_18;
    unsignedPointer4 = stackArray_40;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *(uint32_t *)doublePointer3;
      doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
      unsignedPointer4 = unsignedPointer4 + 1;
    }
    WeaponType_GetConfig();
    *(float *)(parameter1 + 0x50c) = (float)extraOutputRegister;
    return 0;
  }
  doublePointer3 = &localValue_18;
  unsignedPointer4 = stackArray_40;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *(uint32_t *)doublePointer3;
    doublePointer3 = (double *)((int32_t)doublePointer3 + 4);
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  WeaponType_GetConfig();
  *(float *)(parameter1 + 0x50c) = (float)(extraOutputRegister + (long double)3.1415927);
  return 1;
}
