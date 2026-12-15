/*
 * Project I.G.I. (2000) - decompiled function 0048B780
 *
 * Name      : AICombat_TryCell
 * Module    : ai
 * Signature : uint32_t AICombat_TryCell(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AICombat_TryCell(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,int32_t parameter4,int32_t parameter5)
{
  double *doublePointer1;
  int32_t integerValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  double *doublePointer8;
  double *doublePointer9;
  double localValue_60;
  double localValue_58;
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  float localValue_30;
  float localValue_2c;
  float localValue_24;
  float localValue_20;
  float localValue_18;
  float localValue_14;

  if (0x18 < *(int32_t *)(parameter2 + 0x20 + (parameter5 + parameter4 * 0x14) * 4)) {
    return 0;
  }
  integerValue2 = *(int32_t *)(parameter2 + 0x14);
  integerValue7 = *(int32_t *)(parameter2 + 0x18);
  Graph_GetNodeMatrix(&localValue_30,parameter3,1);
  Graph_GetNodePos(&localValue_48,parameter3);
  doublePointer1 = (double *)(parameter1 + 0x3eb0);
  *(uint32_t *)(parameter1 + 0x3ec0) = 0;
  *(uint32_t *)(parameter1 + 0x3ec4) = 0;
  floatValue3 = (float)(parameter4 - integerValue2 / 2) * 8192.0;
  *doublePointer1 = (double)floatValue3;
  floatValue5 = (float)(parameter5 - integerValue7 / 2) * 8192.0;
  *(double *)(parameter1 + 0x3eb8) = (double)floatValue5;
  floatValue4 = (float)parameter3[9] * -4096.0;
  if ((floatValue3 < floatValue4) || (floatValue4 = (float)parameter3[9] * 4096.0, floatValue4 < floatValue3)) {
    *doublePointer1 = (double)floatValue4;
  }
  if ((float)parameter3[9] * -4096.0 <= floatValue5) {
    if ((float)parameter3[9] * 4096.0 < floatValue5) {
      *(double *)(parameter1 + 0x3eb8) = (double)((float)parameter3[9] * 4096.0);
    }
  }
  else {
    *(double *)(parameter1 + 0x3eb8) = (double)((float)parameter3[9] * -4096.0);
  }
  integerValue2 = *(int32_t *)(parameter1 + 0x3ea0);
  localValue_60 = (double)(localValue_30 * (float)*doublePointer1 + localValue_2c * (float)*(double *)(parameter1 + 0x3eb8));
  localValue_58 = (double)(localValue_24 * (float)*doublePointer1 + localValue_20 * (float)*(double *)(parameter1 + 0x3eb8));
  localValue_50 = (double)(localValue_18 * (float)*doublePointer1 + localValue_14 * (float)*(double *)(parameter1 + 0x3eb8));
  doublePointer8 = &localValue_60;
  doublePointer9 = doublePointer1;
  for (integerValue7 = 6; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
    *(uint32_t *)doublePointer9 = *(uint32_t *)doublePointer8;
    doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
    doublePointer9 = (double *)((int32_t)doublePointer9 + 4);
  }
  *doublePointer1 = localValue_48 + *doublePointer1;
  *(double *)(parameter1 + 0x3eb8) = localValue_40 + *(double *)(parameter1 + 0x3eb8);
  *(double *)(parameter1 + 0x3ec0) = localValue_38 + *(double *)(parameter1 + 0x3ec0);
  if (integerValue2 != 0) {
    NodeGrid_Release(integerValue2,*(uint32_t *)(parameter1 + 0x3ea4),*(uint32_t *)(parameter1 + 0x3ea8));
    *(uint32_t *)(parameter1 + 0x3ea0) = 0;
  }
  unsignedValue6 = NodeGrid_Acquire(*(uint32_t *)(parameter1 + 0x3b6c),*parameter3,parameter4,parameter5);
  *(uint32_t *)(parameter1 + 0x3ea0) = unsignedValue6;
  *(int32_t *)(parameter1 + 0x3ea4) = parameter4;
  *(int32_t *)(parameter1 + 0x3ea8) = parameter5;
  return 1;
}
