/*
 * Project I.G.I. (2000) - decompiled function 00426140
 *
 * Name      : CarAI_Drive
 * Module    : vehicle
 * Signature : void CarAI_Drive(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_Drive(int32_t parameter1)
{
  double *doublePointer1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  long double floatValue4;
  int32_t aiStack_58 [2];
  float *stackFloatPointer_50;
  int32_t stackIntegerValue_4c;
  int32_t stackIntegerValue_48;
  int32_t stackIntegerValue_44;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  stackIntegerValue_44 = parameter1;
  stackIntegerValue_48 = 0x426151;
  floatValue4 = (long double)CarAI_GetSpeed();
  *(float *)(parameter1 + 100) = (float)floatValue4;
  stackIntegerValue_4c = parameter1 + 0x60;
  stackIntegerValue_48 = parameter1;
  aiStack_58[1] = 0x426162;
  stackFloatPointer_50 = (float *)(parameter1 + 0x58);
  CarAI_GetPedals();
  aiStack_58[1] = parameter1;
  aiStack_58[0] = 0x426168;
  doublePointer1 = (double *)CarAI_GetCarPos();
  aiStack_58[0] = *(int32_t *)(parameter1 + 0x68);
  integerValue2 = *(int32_t *)(parameter1 + 0x4c);
  Graph_GetNodePos(&localValue_30);
  localValue_30 = localValue_30 - *doublePointer1;
  localValue_28 = localValue_28 - doublePointer1[1];
  localValue_20 = localValue_20 - doublePointer1[2];
  localValue_18 = (double)*(float *)(integerValue2 + 0x70) * localValue_30 +
             (double)*(float *)(integerValue2 + 0x7c) * localValue_28 +
             (double)*(float *)(integerValue2 + 0x88) * localValue_20;
  localValue_10 = (double)*(float *)(integerValue2 + 0x74) * localValue_30 +
             (double)*(float *)(integerValue2 + 0x80) * localValue_28 +
             (double)*(float *)(integerValue2 + 0x8c) * localValue_20;
  localValue_8 = (double)*(float *)(integerValue2 + 0x78) * localValue_30 +
            (double)*(float *)(integerValue2 + 0x84) * localValue_28 +
            (double)*(float *)(integerValue2 + 0x90) * localValue_20;
  doublePointer1 = &localValue_18;
  pointerValue3 = aiStack_58;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue3 = *(uint32_t *)doublePointer1;
    doublePointer1 = (double *)((int32_t)doublePointer1 + 4);
    pointerValue3 = pointerValue3 + 1;
  }
  floatValue4 = (long double)WeaponType_GetConfig();
  if (floatValue4 <= (long double)0.17453294) {
    if (-0.17453294 <= (float)floatValue4) {
      *(float *)(parameter1 + 0x5c) = (float)floatValue4 * -1.9098593;
    }
    else {
      *(uint32_t *)(parameter1 + 0x5c) = 0x3f800000;
    }
  }
  else {
    *(uint32_t *)(parameter1 + 0x5c) = 0xbf800000;
  }
  *(float *)(parameter1 + 0x5c) =
       ((1.0 - *(float *)(parameter1 + 0x58)) * 0.95 + 0.05) * *(float *)(parameter1 + 0x5c);
  return;
}
