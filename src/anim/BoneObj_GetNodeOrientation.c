/*
 * Project I.G.I. (2000) - decompiled function 004D3F50
 *
 * Name      : BoneObj_GetNodeOrientation
 * Module    : anim
 * Signature : int32_t BoneObj_GetNodeOrientation(float *parameter1,int32_t parameter2,CodePointer *parameter3)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int32_t BoneObj_GetNodeOrientation(float *parameter1,int32_t parameter2,CodePointer *parameter3)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  int32_t integerValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float *floatPointer11;
  uint32_t unsignedValue12;
  uint32_t unsignedValue13;
  int32_t integerValue14;
  float floatValue15;
  float floatValue16;
  long double floatValue17;
  float stackFloatValue_34;
  float stackFloatValue_30;
  uint8_t localValue_28 [20];
  uint8_t localValue_14 [20];

  integerValue14 = (int32_t)parameter3;
  unsignedValue12 = BoneObj_GetBlendBranch(parameter3,0);
  integerValue5 = parameter2;
  unsignedValue12 = BoneObj_GetBranchOrientation(localValue_14,parameter2,unsignedValue12);
  unsignedValue13 = BoneObj_GetBlendBranch(integerValue14,1);
  unsignedValue13 = BoneObj_GetBranchOrientation(localValue_28,integerValue5,unsignedValue13);
  parameter3 = *(CodePointer **)(integerValue14 + 0xc);
  if (parameter3 == (CodePointer *)0x0) {
    parameter3 = (CodePointer *)0x0;
  }
  else {
    floatValue17 = (long double)(*parameter3)(*(uint32_t *)(integerValue14 + 0x18));
    parameter3 = (CodePointer *)(float)floatValue17;
  }
  floatPointer11 = parameter1;
  if (*(CodePointer **)(integerValue14 + 8) == (CodePointer *)0x0) {
    integerValue14 = BoneObj_BlendOrientations(parameter1,unsignedValue12,localValue_14,unsignedValue13,localValue_28,parameter3);
  }
  else {
    integerValue14 = (**(CodePointer **)(integerValue14 + 8))(parameter1,unsignedValue12,localValue_14,unsignedValue13,localValue_28,parameter3);
  }
  if (integerValue14 == 1) {
    integerValue5 = *(int32_t *)(integerValue5 + 0x74);
    if (integerValue5 == 0) {
      BoneObj_GetRoot(0,&parameter1);
      floatValue16 = *parameter1;
      floatValue1 = parameter1[1];
      stackFloatValue_30 = parameter1[3];
      stackFloatValue_34 = parameter1[2];
      floatValue15 = parameter1[4];
    }
    else {
      floatValue16 = *(float *)(integerValue5 + 0x4c);
      floatValue1 = *(float *)(integerValue5 + 0x50);
      stackFloatValue_30 = *(float *)(integerValue5 + 0x58);
      stackFloatValue_34 = *(float *)(integerValue5 + 0x54);
      floatValue15 = *(float *)(integerValue5 + 0x5c);
    }
    stackFloatValue_34 = -stackFloatValue_34;
    floatValue1 = -floatValue1;
    floatValue16 = -floatValue16;
    floatValue2 = floatPointer11[1];
    floatValue3 = floatPointer11[2];
    floatValue4 = *floatPointer11;
    floatValue10 = (stackFloatValue_34 + floatValue16) * (floatPointer11[1] + *floatPointer11);
    floatValue9 = (stackFloatValue_30 + floatValue1) * (floatPointer11[3] - floatPointer11[2]);
    floatValue8 = (stackFloatValue_30 - floatValue1) * (floatPointer11[3] + floatPointer11[2]);
    floatValue6 = floatValue8 + floatValue9 + floatValue10;
    floatValue7 = ((stackFloatValue_34 - floatValue16) * (*floatPointer11 - floatPointer11[1]) + floatValue6) * 0.5;
    *floatPointer11 = ((stackFloatValue_30 + floatValue16) * (floatPointer11[3] + *floatPointer11) + floatValue7) - floatValue6;
    floatPointer11[1] = ((stackFloatValue_30 - floatValue16) * (floatPointer11[1] + floatPointer11[2]) + floatValue7) - floatValue8;
    floatValue16 = (float)((int32_t)floatPointer11[4] + (int32_t)floatValue15 + 1);
    floatValue9 = (floatValue7 + (stackFloatValue_34 + floatValue1) * (floatPointer11[3] - floatValue4)) - floatValue9;
    floatPointer11[4] = floatValue16;
    floatPointer11[2] = floatValue9;
    floatValue10 = (floatValue7 + (stackFloatValue_34 - floatValue1) * (floatValue2 - floatValue3)) - floatValue10;
    floatPointer11[3] = floatValue10;
    if (1000 < (int32_t)floatValue16) {
      floatPointer11[4] = 0.0;
      floatValue16 = 1.0 / SQRT(floatPointer11[1] * floatPointer11[1] +
                          *floatPointer11 * *floatPointer11 + floatValue9 * floatValue9 + floatValue10 * floatValue10);
      *floatPointer11 = *floatPointer11 * floatValue16;
      floatPointer11[1] = floatPointer11[1] * floatValue16;
      floatPointer11[2] = floatValue9 * floatValue16;
      floatPointer11[3] = floatValue10 * floatValue16;
      return 0;
    }
    integerValue14 = 0;
  }
  return integerValue14;
}
