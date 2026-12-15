/*
 * Project I.G.I. (2000) - decompiled function 004FCCA0
 *
 * Name      : Body_ApplyFriction
 * Module    : human
 * Signature : void Body_ApplyFriction(int32_t parameter1,float *parameter2,float parameter3,float parameter4,float parameter5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Body_ApplyFriction(int32_t parameter1,float *parameter2,float parameter3,float parameter4,float parameter5)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float localValue_18;
  float localValue_14;
  float localValue_10;

  parameter3 = parameter3 * parameter2[2];
  if (parameter3 < 0.0) {
    parameter3 = -parameter3;
  }
  if (parameter3 == 0.0) {
    return;
  }
  localValue_18 = *(float *)(parameter1 + 0x28) * parameter2[2] - *(float *)(parameter1 + 0x2c) * parameter2[1];
  localValue_14 = -(*(float *)(parameter1 + 0x24) * parameter2[2] - *(float *)(parameter1 + 0x2c) * *parameter2);
  floatValue2 = *(float *)(parameter1 + 0x24) * parameter2[1] - *(float *)(parameter1 + 0x28) * *parameter2;
  floatValue3 = SQRT(localValue_18 * localValue_18 + floatValue2 * floatValue2 + localValue_14 * localValue_14);
  if (1e-05 <= floatValue3) {
    if (((localValue_18 != 0.0) || (localValue_14 != 0.0)) || (floatValue2 != 0.0)) {
      floatValue3 = 1.0 / floatValue3;
      localValue_18 = localValue_18 * floatValue3;
      localValue_14 = localValue_14 * floatValue3;
      floatValue2 = floatValue3 * floatValue2;
    }
    floatValue3 = localValue_18 * parameter2[2];
    localValue_10 = localValue_18 * parameter2[1] - localValue_14 * *parameter2;
    localValue_18 = localValue_14 * parameter2[2] - floatValue2 * parameter2[1];
    localValue_14 = -(floatValue3 - floatValue2 * *parameter2);
  }
  else {
    localValue_18 = 0.0;
    localValue_14 = 0.0;
    localValue_10 = 0.0;
  }
  floatValue3 = localValue_14 * *(float *)(parameter1 + 0x1c) +
          localValue_10 * *(float *)(parameter1 + 0x20) + localValue_18 * *(float *)(parameter1 + 0x18);
  floatValue2 = floatValue3;
  if (floatValue3 < 0.0) {
    floatValue2 = -floatValue3;
  }
  floatValue1 = parameter3 * parameter4;
  if ((floatValue2 < parameter3 * parameter4) && (floatValue1 = floatValue3, floatValue3 < 0.0)) {
    floatValue1 = -floatValue3;
  }
  *(float *)(parameter1 + 0x18) = localValue_18 * floatValue1 + *(float *)(parameter1 + 0x18);
  *(float *)(parameter1 + 0x1c) = localValue_14 * floatValue1 + *(float *)(parameter1 + 0x1c);
  *(float *)(parameter1 + 0x20) = floatValue1 * localValue_10 + *(float *)(parameter1 + 0x20);
  Body_Update(parameter1);
  *(float *)(parameter1 + 0x30) = *(float *)(parameter1 + 0x30) * parameter5;
  *(float *)(parameter1 + 0x34) = *(float *)(parameter1 + 0x34) * parameter5;
  *(float *)(parameter1 + 0x38) = *(float *)(parameter1 + 0x38) * parameter5;
  return;
}
