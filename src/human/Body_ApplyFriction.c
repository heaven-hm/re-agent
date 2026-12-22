/*
 * Project I.G.I. (2000) - decompiled function 004FCCA0
 *
 * Name      : Body_ApplyFriction
 * Module    : human
 * Signature : void Body_ApplyFriction(Body * body, const float * floatPtr, float floatValue, float floatValue4, float floatValue5)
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

void Body_ApplyFriction(Body * body, const float * floatPtr, float floatValue, float floatValue4, float floatValue5)
{
  int32_t valueB = (int32_t)igi_guest_addr((const void *)(body));
  float * num = (float *)igi_ptr((uintptr_t)(floatPtr));
  double push = (double)(floatValue);
  double multiplier = (double)(floatValue4);
  double damp = (double)(floatValue5);
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float localVar_18;
  float localVar_14;
  float localVar_10;

  push = push * num[2];
  if (push < 0.0) {
    push = -push;
  }
  if (push == 0.0) {
    return;
  }
  localVar_18 = *(float *)(valueB + 0x28) * num[2] - *(float *)(valueB + 0x2c) * num[1];
  localVar_14 = -(*(float *)(valueB + 0x24) * num[2] - *(float *)(valueB + 0x2c) * *num);
  floatValue2 = *(float *)(valueB + 0x24) * num[1] - *(float *)(valueB + 0x28) * *num;
  floatValue3 = SQRT(localVar_18 * localVar_18 + floatValue2 * floatValue2 + localVar_14 * localVar_14);
  if (1e-05 <= floatValue3) {
    if (((localVar_18 != 0.0) || (localVar_14 != 0.0)) || (floatValue2 != 0.0)) {
      floatValue3 = 1.0 / floatValue3;
      localVar_18 = localVar_18 * floatValue3;
      localVar_14 = localVar_14 * floatValue3;
      floatValue2 = floatValue3 * floatValue2;
    }
    floatValue3 = localVar_18 * num[2];
    localVar_10 = localVar_18 * num[1] - localVar_14 * *num;
    localVar_18 = localVar_14 * num[2] - floatValue2 * num[1];
    localVar_14 = -(floatValue3 - floatValue2 * *num);
  }
  else {
    localVar_18 = 0.0;
    localVar_14 = 0.0;
    localVar_10 = 0.0;
  }
  floatValue3 = localVar_14 * *(float *)(valueB + 0x1c) +
          localVar_10 * *(float *)(valueB + 0x20) + localVar_18 * *(float *)(valueB + 0x18);
  floatValue2 = floatValue3;
  if (floatValue3 < 0.0) {
    floatValue2 = -floatValue3;
  }
  floatValue1 = push * multiplier;
  if ((floatValue2 < push * multiplier) && (floatValue1 = floatValue3, floatValue3 < 0.0)) {
    floatValue1 = -floatValue3;
  }
  *(float *)(valueB + 0x18) = localVar_18 * floatValue1 + *(float *)(valueB + 0x18);
  *(float *)(valueB + 0x1c) = localVar_14 * floatValue1 + *(float *)(valueB + 0x1c);
  *(float *)(valueB + 0x20) = floatValue1 * localVar_10 + *(float *)(valueB + 0x20);
  Body_Update((Body *)(uintptr_t)(valueB));
  *(float *)(valueB + 0x30) = *(float *)(valueB + 0x30) * damp;
  *(float *)(valueB + 0x34) = *(float *)(valueB + 0x34) * damp;
  *(float *)(valueB + 0x38) = *(float *)(valueB + 0x38) * damp;
  return;

}
