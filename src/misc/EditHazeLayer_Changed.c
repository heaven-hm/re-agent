/*
 * Project I.G.I. (2000) - decompiled function 0052B1D0
 *
 * Name      : EditHazeLayer_Changed
 * Module    : misc
 * Signature : void EditHazeLayer_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void EditHazeLayer_Changed(int32_t parameter1)
{
  double *doublePointer1;
  double doubleValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  uint32_t localValue_38;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  integerValue3 = 0x40000000 >> ((uint8_t)*(uint32_t *)(parameter1 + 0x70) & 0x1f);
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x28);
  doublePointer10 = &localValue_20;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer10 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  localValue_38 = (uint32_t)(int64_t)ROUND(localValue_20);
  unsignedValue4 = integerValue3 * -2;
  unsignedValue7 = localValue_38 & unsignedValue4;
  doublePointer10 = (double *)(parameter1 + 0x40);
  *doublePointer10 = (double)(int32_t)unsignedValue7;
  localValue_38 = (uint32_t)(int64_t)ROUND(localValue_18);
  unsignedValue8 = localValue_38 & unsignedValue4;
  *(double *)(parameter1 + 0x48) = (double)(int32_t)unsignedValue8;
  localValue_38 = (uint32_t)(int64_t)ROUND(localValue_10);
  doublePointer1 = (double *)(parameter1 + 0x58);
  *(double *)(parameter1 + 0x50) = (double)(int32_t)(localValue_38 & unsignedValue4);
  doubleValue2 = (double)(integerValue3 * 2);
  *doublePointer1 = doubleValue2 + (double)(int32_t)unsignedValue7;
  *(double *)(parameter1 + 0x60) = doubleValue2 + (double)(int32_t)unsignedValue8;
  *(double *)(parameter1 + 0x68) = doubleValue2 + (double)(int32_t)(localValue_38 & unsignedValue4);
  doubleValue2 = *(double *)(parameter1 + 0x80) + *(double *)(parameter1 + 0x38);
  if (*(int32_t *)(parameter1 + 0x20) == 0) {
    unsignedValue5 = HazeLayer_New(doublePointer10,doublePointer1,0,*(uint32_t *)(parameter1 + 0x74),
                          *(double *)(parameter1 + 0x78) + *(double *)(parameter1 + 0x38),doubleValue2);
    *(uint32_t *)(parameter1 + 0x20) = unsignedValue5;
    return;
  }
  HazeLayer_Set(*(int32_t *)(parameter1 + 0x20),doublePointer10,doublePointer1,0,*(uint32_t *)(parameter1 + 0x74),
                *(double *)(parameter1 + 0x78) + *(double *)(parameter1 + 0x38),doubleValue2);
  return;
}
