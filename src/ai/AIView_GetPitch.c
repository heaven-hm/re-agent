/*
 * Project I.G.I. (2000) - decompiled function 00451470
 *
 * Name      : AIView_GetPitch
 * Module    : ai
 * Signature : long double AIView_GetPitch(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

long double AIView_GetPitch(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  char characterValue4;
  int32_t integerValue5;
  double *doublePointer6;
  double *doublePointer7;
  long double floatValue8;
  double localValue_18;
  uint64_t localValue_10;
  double localValue_8;

  floatValue1 = *(float *)(parameter1 + 0x34);
  floatValue2 = *(float *)(parameter1 + 0x40);
  floatValue3 = *(float *)(parameter1 + 0x4c);
  localValue_18 = (double)(*(float *)(parameter1 + 0x58) * floatValue1 +
                     *(float *)(parameter1 + 100) * floatValue2 + *(float *)(parameter1 + 0x70) * floatValue3);
  localValue_10 = (double)(*(float *)(parameter1 + 0x5c) * floatValue1 +
                     *(float *)(parameter1 + 0x68) * floatValue2 + *(float *)(parameter1 + 0x74) * floatValue3);
  localValue_8 = (double)(*(float *)(parameter1 + 0x60) * floatValue1 +
                    *(float *)(parameter1 + 0x6c) * floatValue2 + *(float *)(parameter1 + 0x78) * floatValue3);
  doublePointer6 = &localValue_18;
  doublePointer7 = &localValue_18;
  for (integerValue5 = 6; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *(uint32_t *)doublePointer7 = *(uint32_t *)doublePointer6;
    doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
  }
  localValue_18 = 0.0;
  characterValue4 = Vec3d_IsZero(&localValue_18);
  if (characterValue4 == '\0') {
    Vec3d_Normalize(&localValue_18);
  }
  floatValue8 = (long double)Math_ACos((uint32_t)localValue_10,igi_subpiece32((const void *)&(localValue_10), 4));
  if (localValue_8 < 0.0) {
    floatValue8 = -floatValue8;
  }
  return floatValue8;
}
