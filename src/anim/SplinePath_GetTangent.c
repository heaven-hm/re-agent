/*
 * Project I.G.I. (2000) - decompiled function 0051A370
 *
 * Name      : SplinePath_GetTangent
 * Module    : anim
 * Signature : void SplinePath_GetTangent(float *parameter1,int32_t parameter2,int32_t parameter3,float parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_GetTangent(float *parameter1,int32_t parameter2,int32_t parameter3,float parameter4)
{
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;

  floatValue11 = parameter4 * parameter4;
  integerValue9 = *(int32_t *)(parameter2 + 0x68 + parameter3 * 4);
  integerValue10 = *(int32_t *)(parameter2 + 0x6c + parameter3 * 4);
  floatValue14 = (floatValue11 * 3.0 - parameter4 * 4.0) + 1.0;
  floatValue13 = floatValue11 * -6.0 + parameter4 * 6.0;
  floatValue12 = floatValue11 * 6.0 - parameter4 * 6.0;
  floatValue11 = floatValue11 * 3.0 - (parameter4 + parameter4);
  doubleValue1 = *(double *)(integerValue9 + 0x28);
  doubleValue2 = *(double *)(integerValue10 + 0x28);
  doubleValue3 = *(double *)(integerValue10 + 0x80);
  doubleValue4 = *(double *)(integerValue9 + 0x80);
  doubleValue5 = *(double *)(integerValue9 + 0x30);
  doubleValue6 = *(double *)(integerValue10 + 0x30);
  doubleValue7 = *(double *)(integerValue10 + 0x88);
  doubleValue8 = *(double *)(integerValue9 + 0x88);
  *parameter1 = (float)*(double *)(integerValue9 + 0x78) * floatValue14 +
             (float)*(double *)(integerValue10 + 0x78) * floatValue11 +
             floatValue13 * (float)*(double *)(integerValue10 + 0x20) + floatValue12 * (float)*(double *)(integerValue9 + 0x20);
  parameter1[1] = (float)doubleValue4 * floatValue14 +
               (float)doubleValue3 * floatValue11 + floatValue13 * (float)doubleValue2 + floatValue12 * (float)doubleValue1;
  parameter1[2] = (float)doubleValue8 * floatValue14 +
               (float)doubleValue7 * floatValue11 + floatValue13 * (float)doubleValue6 + floatValue12 * (float)doubleValue5;
  return;
}
