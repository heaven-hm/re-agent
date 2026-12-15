/*
 * Project I.G.I. (2000) - decompiled function 00462CF0
 *
 * Name      : Human_MoveOnPlatform
 * Module    : human
 * Signature : void Human_MoveOnPlatform(int32_t parameter1)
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

void Human_MoveOnPlatform(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  float floatValue5;
  float floatValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  double *doublePointer9;
  double *doublePointer10;
  double localValue_30;
  double localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  integerValue4 = *(int32_t *)(parameter1 + 0x76c);
  floatValue1 = *(float *)(integerValue4 + 0x80);
  floatValue2 = *(float *)(integerValue4 + 0x74);
  floatValue3 = *(float *)(integerValue4 + 0x8c);
  floatValue6 = *(float *)(parameter1 + 0x528) * *(float *)(integerValue4 + 0x90) +
          *(float *)(integerValue4 + 0x78) * *(float *)(parameter1 + 0x520) +
          *(float *)(parameter1 + 0x524) * *(float *)(integerValue4 + 0x84);
  localValue_28 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localValue_28), 4)) << 32) | ((uint64_t)(floatValue6) & 0xFFFFFFFFULL)));
  floatValue5 = *(float *)(parameter1 + 0x528) * *(float *)(integerValue4 + 0x88) +
          *(float *)(parameter1 + 0x524) * *(float *)(integerValue4 + 0x7c) +
          *(float *)(integerValue4 + 0x70) * *(float *)(parameter1 + 0x520) +
          (float)*(double *)(parameter1 + 0x770);
  *(double *)(parameter1 + 0x770) = (double)floatValue5;
  floatValue1 = floatValue3 * *(float *)(parameter1 + 0x528) +
          floatValue2 * *(float *)(parameter1 + 0x520) + *(float *)(parameter1 + 0x524) * floatValue1 +
          (float)*(double *)(parameter1 + 0x778);
  *(double *)(parameter1 + 0x778) = (double)floatValue1;
  floatValue6 = floatValue6 + (float)*(double *)(parameter1 + 0x780);
  *(double *)(parameter1 + 0x780) = (double)floatValue6;
  localValue_18 = (double)(*(float *)(integerValue4 + 0x78) * floatValue6 +
                     *(float *)(integerValue4 + 0x70) * floatValue5 + *(float *)(integerValue4 + 0x74) * floatValue1);
  localValue_10 = (double)(*(float *)(integerValue4 + 0x80) * floatValue1 +
                     *(float *)(integerValue4 + 0x7c) * floatValue5 + *(float *)(integerValue4 + 0x84) * floatValue6);
  localValue_8 = (double)(*(float *)(integerValue4 + 0x8c) * floatValue1 +
                    *(float *)(integerValue4 + 0x88) * floatValue5 + *(float *)(integerValue4 + 0x90) * floatValue6);
  doublePointer9 = &localValue_18;
  doublePointer10 = &localValue_30;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer10 = *(uint32_t *)doublePointer9;
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  localValue_30 = localValue_18 + *(double *)(integerValue4 + 0x20);
  localValue_28 = localValue_28 + *(double *)(integerValue4 + 0x28);
  localValue_20 = localValue_20 + *(double *)(integerValue4 + 0x30);
  unsignedValue7 = Game_GetWorld(parameter1,&localValue_30,*(uint32_t *)(parameter1 + 0xa0));
  WorldObject_CommitTransform(unsignedValue7);
  return;
}
