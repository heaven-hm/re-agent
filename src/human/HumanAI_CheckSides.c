/*
 * Project I.G.I. (2000) - decompiled function 004526E0
 *
 * Name      : HumanAI_CheckSides
 * Module    : human
 * Signature : uint32_t HumanAI_CheckSides(int32_t parameter1)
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

uint32_t HumanAI_CheckSides(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  float floatValue4;
  float floatValue5;
  double doubleValue6;
  char characterValue7;
  int32_t integerValue8;
  float *floatPointer9;
  double *doublePointer10;
  double *doublePointer11;
  uint32_t unsignedValue12;
  uint32_t localValue_64;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  unsignedValue3 = *(uint32_t *)(parameter1 + 0x14);
  localValue_64 = 3;
  localValue_50 = -12288.0;
  localValue_48 = 0.0;
  localValue_40 = 0.0;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue1 = *(float *)(integerValue8 + 8);
  floatValue4 = (float)localValue_40;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue2 = *(float *)(integerValue8 + 4);
  floatValue5 = (float)localValue_48;
  floatPointer9 = (float *)Human_GetMatrix(unsignedValue3);
  localValue_20 = (double)(*floatPointer9 * (float)localValue_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4);
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue1 = *(float *)(integerValue8 + 0x14);
  floatValue4 = (float)localValue_40;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue2 = *(float *)(integerValue8 + 0x10);
  floatValue5 = (float)localValue_48;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  localValue_18 = (double)(*(float *)(integerValue8 + 0xc) * (float)localValue_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4);
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue1 = *(float *)(integerValue8 + 0x20);
  floatValue4 = (float)localValue_40;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  floatValue2 = *(float *)(integerValue8 + 0x1c);
  floatValue5 = (float)localValue_48;
  integerValue8 = Human_GetMatrix(unsignedValue3);
  doubleValue6 = localValue_20;
  floatValue1 = *(float *)(integerValue8 + 0x18) * (float)localValue_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4;
  localValue_10 = (double)floatValue1;
  doublePointer10 = &localValue_20;
  doublePointer11 = &localValue_50;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  doublePointer10 = &localValue_20;
  doublePointer11 = &localValue_38;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer11 = *(uint32_t *)doublePointer10;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
    doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
  }
  localValue_30 = -localValue_30;
  localValue_28 = (double)floatValue1;
  localValue_38 = -doubleValue6;
  doublePointer10 = (double *)DynCubeObj_GetPosition(unsignedValue3);
  localValue_50 = localValue_50 + *doublePointer10;
  integerValue8 = DynCubeObj_GetPosition(unsignedValue3);
  localValue_48 = localValue_48 + *(double *)(integerValue8 + 8);
  integerValue8 = DynCubeObj_GetPosition(unsignedValue3);
  localValue_40 = localValue_40 + *(double *)(integerValue8 + 0x10);
  doublePointer10 = (double *)DynCubeObj_GetPosition(unsignedValue3);
  localValue_38 = localValue_38 + *doublePointer10;
  integerValue8 = DynCubeObj_GetPosition(unsignedValue3);
  localValue_30 = localValue_30 + *(double *)(integerValue8 + 8);
  integerValue8 = DynCubeObj_GetPosition(unsignedValue3);
  localValue_28 = localValue_28 + *(double *)(integerValue8 + 0x10);
  integerValue8 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),*(uint32_t *)(parameter1 + 0x3e2c));
  if (integerValue8 == 0) {
    return 0;
  }
  characterValue7 = Graph_IsInNode(&localValue_50,integerValue8,0,0,0);
  unsignedValue12 = 2;
  if (characterValue7 != '\0') {
    unsignedValue12 = localValue_64;
  }
  characterValue7 = Graph_IsInNode(&localValue_38,integerValue8,0,0,0);
  if (characterValue7 == '\0') {
    unsignedValue12 = unsignedValue12 & 0xfffffffd;
  }
  return unsignedValue12;
}
