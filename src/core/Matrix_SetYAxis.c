/*
 * Project I.G.I. (2000) - decompiled function 00414A60
 *
 * Name      : Matrix_SetYAxis
 * Module    : core
 * Signature : void Matrix_SetYAxis(float *parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Matrix_SetYAxis(float *parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float localValue_30;
  float localValue_2c;
  float localValue_28;
  float localValue_24;
  float localValue_20;
  float localValue_1c;
  float localValue_18;
  float localValue_14;

  floatValue1 = parameter2[2];
  if (parameter2[2] < 0.0) {
    floatValue1 = -floatValue1;
  }
  if (floatValue1 <= 0.95) {
    localValue_2c = parameter2[1];
    localValue_30 = *parameter2;
    localValue_18 = localValue_2c - 0.0;
    localValue_28 = parameter2[2];
    localValue_14 = -(localValue_30 - 0.0);
    if ((localValue_18 == 0.0) && (localValue_14 == 0.0)) {
      floatValue1 = 0.0;
    }
    else {
      floatValue1 = 1.0 / SQRT(localValue_14 * localValue_14 + localValue_18 * localValue_18 + 0.0);
      localValue_18 = localValue_18 * floatValue1;
      localValue_14 = localValue_14 * floatValue1;
      floatValue1 = floatValue1 * 0.0;
    }
    localValue_24 = localValue_28 * localValue_14 - localValue_2c * floatValue1;
    localValue_20 = -(localValue_28 * localValue_18 - localValue_30 * floatValue1);
    localValue_1c = localValue_2c * localValue_18 - localValue_30 * localValue_14;
    if (((localValue_24 != 0.0) || (localValue_20 != 0.0)) || (localValue_1c != 0.0)) {
      floatValue2 = 1.0 / SQRT(localValue_1c * localValue_1c + localValue_20 * localValue_20 + localValue_24 * localValue_24);
      localValue_24 = localValue_24 * floatValue2;
      localValue_20 = localValue_20 * floatValue2;
      localValue_1c = localValue_1c * floatValue2;
    }
  }
  else {
    localValue_30 = *parameter2;
    localValue_2c = parameter2[1];
    localValue_28 = parameter2[2];
    localValue_24 = 0.0;
    localValue_20 = -(localValue_28 - 0.0);
    localValue_1c = localValue_2c - 0.0;
    if ((localValue_20 != 0.0) || (localValue_1c != 0.0)) {
      floatValue1 = 1.0 / SQRT(localValue_1c * localValue_1c + localValue_20 * localValue_20 + 0.0);
      localValue_24 = floatValue1 * 0.0;
      localValue_20 = localValue_20 * floatValue1;
      localValue_1c = localValue_1c * floatValue1;
    }
    localValue_18 = localValue_2c * localValue_1c - localValue_28 * localValue_20;
    localValue_14 = -(localValue_30 * localValue_1c - localValue_28 * localValue_24);
    floatValue1 = localValue_30 * localValue_20 - localValue_2c * localValue_24;
    if (((localValue_18 != 0.0) || (localValue_14 != 0.0)) || (floatValue1 != 0.0)) {
      floatValue2 = 1.0 / SQRT(floatValue1 * floatValue1 + localValue_14 * localValue_14 + localValue_18 * localValue_18);
      localValue_18 = localValue_18 * floatValue2;
      localValue_14 = localValue_14 * floatValue2;
      floatValue1 = floatValue2 * floatValue1;
    }
  }
  parameter1[3] = localValue_14;
  *parameter1 = localValue_18;
  parameter1[1] = localValue_30;
  parameter1[6] = floatValue1;
  parameter1[4] = localValue_2c;
  parameter1[7] = localValue_28;
  parameter1[2] = localValue_24;
  parameter1[5] = localValue_20;
  parameter1[8] = localValue_1c;
  return;
}
