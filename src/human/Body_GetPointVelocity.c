/*
 * Project I.G.I. (2000) - decompiled function 004ECF80
 *
 * Name      : Body_GetPointVelocity
 * Module    : human
 * Signature : void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_GetPointVelocity(float * floatPtr, Body * body, const float * floatPtr2)
{
  float * out = (float *)igi_ptr((uintptr_t)(floatPtr));
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(body));
  float * param = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;

  floatValue1 = param[2];
  floatValue2 = *(float *)(valueB + 0x48);
  floatValue3 = *(float *)(valueB + 0x50);
  floatValue4 = *param;
  floatValue5 = *(float *)(valueB + 0x48);
  floatValue6 = param[1];
  floatValue7 = *param;
  floatValue8 = *(float *)(valueB + 0x4c);
  *out = param[2] * *(float *)(valueB + 0x4c) - *(float *)(valueB + 0x50) * param[1];
  out[1] = -(floatValue1 * floatValue2 - floatValue3 * floatValue4);
  out[2] = floatValue5 * floatValue6 - floatValue7 * floatValue8;
  *out = *(float *)(valueB + 0x18) + *out;
  out[1] = *(float *)(valueB + 0x1c) + out[1];
  out[2] = *(float *)(valueB + 0x20) + out[2];
  return;

}
