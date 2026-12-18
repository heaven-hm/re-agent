/*
 * Project I.G.I. (2000) - decompiled function 0051A370
 *
 * Name      : SplinePath_GetTangent
 * Module    : anim
 * Signature : float * SplinePath_GetTangent(float * floatPtr, SplinePath * splinePath, int intValue, float floatValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

float * SplinePath_GetTangent(float * floatPtr, SplinePath * splinePath, int intValue, float floatValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t param = (int32_t)igi_guest_addr((const void *)(splinePath));
  int32_t index = (int32_t)(intValue);
  double unsignedValue = (double)(floatValue);
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  double doubleValue4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  double doubleValue8;
  int32_t intValue9;
  int32_t intValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;

  floatValue11 = unsignedValue * unsignedValue;
  intValue9 = *(int32_t *)(param + 0x68 + index * 4);
  intValue10 = *(int32_t *)(param + 0x6c + index * 4);
  floatValue14 = (floatValue11 * 3.0 - unsignedValue * 4.0) + 1.0;
  floatValue13 = floatValue11 * -6.0 + unsignedValue * 6.0;
  floatValue12 = floatValue11 * 6.0 - unsignedValue * 6.0;
  floatValue11 = floatValue11 * 3.0 - (unsignedValue + unsignedValue);
  doubleValue1 = *(double *)(intValue9 + 0x28);
  doubleValue2 = *(double *)(intValue10 + 0x28);
  doubleValue3 = *(double *)(intValue10 + 0x80);
  doubleValue4 = *(double *)(intValue9 + 0x80);
  doubleValue5 = *(double *)(intValue9 + 0x30);
  doubleValue6 = *(double *)(intValue10 + 0x30);
  doubleValue7 = *(double *)(intValue10 + 0x88);
  doubleValue8 = *(double *)(intValue9 + 0x88);
  *out = (float)*(double *)(intValue9 + 0x78) * floatValue14 +
             (float)*(double *)(intValue10 + 0x78) * floatValue11 +
             floatValue13 * (float)*(double *)(intValue10 + 0x20) + floatValue12 * (float)*(double *)(intValue9 + 0x20);
  out[1] = (float)doubleValue4 * floatValue14 +
               (float)doubleValue3 * floatValue11 + floatValue13 * (float)doubleValue2 + floatValue12 * (float)doubleValue1;
  out[2] = (float)doubleValue8 * floatValue14 +
               (float)doubleValue7 * floatValue11 + floatValue13 * (float)doubleValue6 + floatValue12 * (float)doubleValue5;
  return (float *)igi_guest_ptr((uint32_t)(0));

}
