/*
 * Project I.G.I. (2000) - decompiled function 004D38C0
 *
 * Name      : BoneObj_Update
 * Module    : anim
 * Signature : void BoneObj_Update(float *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Update(float *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  float *floatPointer5;
  int32_t localValue_48 [3];
  float localValue_3c [4];
  uint32_t localValue_2c;
  float localValue_28 [4];
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  uint32_t localValue_4;

  floatPointer5 = localValue_28;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer5 = *parameter1;
    parameter1 = parameter1 + 1;
    floatPointer5 = floatPointer5 + 1;
  }
  floatValue2 = localValue_8 + localValue_18 + localValue_28[0];
  if (floatValue2 <= 0.0) {
    localValue_48[0] = 1;
    localValue_48[1] = 2;
    localValue_48[2] = 0;
    unsignedValue4 = (uint32_t)(localValue_28[0] < localValue_18);
    if (localValue_28[unsignedValue4 * 4] < localValue_8) {
      unsignedValue4 = 2;
    }
    integerValue3 = localValue_48[unsignedValue4];
    integerValue1 = localValue_48[integerValue3];
    floatValue2 = SQRT(((localValue_28[unsignedValue4 * 4] - localValue_28[integerValue3 * 4]) - localValue_28[integerValue1 * 4]) + 1.0);
    localValue_3c[unsignedValue4] = floatValue2 * 0.5;
    if (floatValue2 != 0.0) {
      floatValue2 = 0.5 / floatValue2;
    }
    localValue_3c[integerValue3] = (localValue_28[integerValue3 * 3 + unsignedValue4] + localValue_28[unsignedValue4 * 3 + integerValue3]) * floatValue2;
    localValue_3c[integerValue1] = (localValue_28[unsignedValue4 + integerValue1 * 3] + localValue_28[unsignedValue4 * 3 + integerValue1]) * floatValue2;
    localValue_3c[3] = -((localValue_28[integerValue3 * 3 + integerValue1] - localValue_28[integerValue1 * 3 + integerValue3]) * floatValue2);
  }
  else {
    floatValue2 = SQRT(floatValue2 + 1.0);
    localValue_3c[3] = floatValue2 * 0.5;
    floatValue2 = 0.5 / floatValue2;
    localValue_3c[0] = -((localValue_14 - localValue_c) * floatValue2);
    localValue_3c[1] = -((localValue_10 - localValue_28[2]) * floatValue2);
    localValue_3c[2] = -((localValue_28[1] - localValue_28[3]) * floatValue2);
  }
  localValue_2c = localValue_4;
  BoneObj_SetRoot(localValue_28,localValue_3c);
  integerValue3 = *(int32_t *)(parameter2 + 8);
  localValue_48[0] = 0;
  localValue_48[1] = 0;
  localValue_48[2] = 0;
  BoneObj_UpdateBone(localValue_28,localValue_3c,localValue_48,integerValue3,0);
  *(uint32_t *)(integerValue3 + 0x60) = 0;
  *(uint32_t *)(integerValue3 + 100) = 0;
  *(uint32_t *)(integerValue3 + 0x68) = 0;
  *(uint32_t *)(integerValue3 + 0x6c) = 0x3f800000;
  *(uint32_t *)(integerValue3 + 0x70) = 0;
  BoneObj_SetRoot(0,0);
  return;
}
