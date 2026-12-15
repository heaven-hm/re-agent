/*
 * Project I.G.I. (2000) - decompiled function 0051A280
 *
 * Name      : SplinePath_GetPos
 * Module    : anim
 * Signature : void SplinePath_GetPos(uint32_t *parameter1,int32_t parameter2,int32_t parameter3,float parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_GetPos(uint32_t *parameter1,int32_t parameter2,int32_t parameter3,float parameter4)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  int32_t integerValue6;
  double *doublePointer7;
  double localValue_18;
  double localValue_10;
  double localValue_8;

  floatValue2 = parameter4 * parameter4;
  floatValue4 = floatValue2 * parameter4;
  integerValue6 = *(int32_t *)(parameter2 + 0x68 + parameter3 * 4);
  integerValue1 = *(int32_t *)(parameter2 + 0x6c + parameter3 * 4);
  parameter4 = (floatValue4 - (floatValue2 + floatValue2)) + parameter4;
  floatValue5 = ((floatValue4 + floatValue4) - floatValue2 * 3.0) + 1.0;
  floatValue3 = floatValue4 - floatValue2;
  floatValue2 = floatValue4 * -2.0 + floatValue2 * 3.0;
  localValue_18 = (double)(parameter4 * (float)*(double *)(integerValue6 + 0x78) +
                     floatValue5 * (float)*(double *)(integerValue6 + 0x20) +
                     floatValue3 * (float)*(double *)(integerValue1 + 0x78) +
                     floatValue2 * (float)*(double *)(integerValue1 + 0x20));
  localValue_10 = (double)(parameter4 * (float)*(double *)(integerValue6 + 0x80) +
                     floatValue5 * (float)*(double *)(integerValue6 + 0x28) +
                     floatValue3 * (float)*(double *)(integerValue1 + 0x80) +
                     floatValue2 * (float)*(double *)(integerValue1 + 0x28));
  localValue_8 = (double)(parameter4 * (float)*(double *)(integerValue6 + 0x88) +
                    floatValue5 * (float)*(double *)(integerValue6 + 0x30) +
                    floatValue3 * (float)*(double *)(integerValue1 + 0x88) +
                    floatValue2 * (float)*(double *)(integerValue1 + 0x30));
  doublePointer7 = &localValue_18;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *parameter1 = *(uint32_t *)doublePointer7;
    doublePointer7 = (double *)((int32_t)doublePointer7 + 4);
    parameter1 = parameter1 + 1;
  }
  return;
}
