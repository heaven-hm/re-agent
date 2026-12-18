/*
 * Project I.G.I. (2000) - decompiled function 005251D0
 *
 * Name      : Line2_Intersect
 * Module    : misc
 * Signature : void Line2_Intersect(float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Line2_Intersect(float * floatPtr, const float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * argValue0 = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * argValue1 = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float * vecB0 = (float *)igi_ptr((uintptr_t)(floatPtr4));
  float * vecB1 = (float *)igi_ptr((uintptr_t)(floatPtr5));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;

  if ((*argValue0 == *vecB0) && (argValue0[1] == vecB0[1])) {
    *out = *argValue0;
    out[1] = argValue0[1];
    return;
  }
  if ((*argValue0 == *vecB1) && (argValue0[1] == vecB1[1])) {
    *out = *argValue0;
    out[1] = argValue0[1];
    return;
  }
  if ((*argValue1 == *vecB0) && (argValue1[1] == vecB0[1])) {
    *out = *argValue1;
    out[1] = argValue1[1];
    return;
  }
  if ((*argValue1 == *vecB1) && (argValue1[1] == vecB1[1])) {
    *out = *argValue1;
    out[1] = argValue1[1];
    return;
  }
  floatValue1 = -(argValue1[1] - argValue0[1]);
  floatValue6 = *argValue1 - *argValue0;
  floatValue7 = -(vecB1[1] - vecB0[1]);
  floatValue4 = *vecB1 - *vecB0;
  floatValue5 = -(floatValue1 * *argValue0) - floatValue6 * argValue0[1];
  floatValue3 = -(floatValue7 * *vecB0) - floatValue4 * vecB0[1];
  floatValue2 = floatValue4 * floatValue1 - floatValue7 * floatValue6;
  *out = -((floatValue5 * floatValue4 - floatValue3 * floatValue6) / floatValue2);
  out[1] = -((floatValue3 * floatValue1 - floatValue5 * floatValue7) / floatValue2);
  return;

}
