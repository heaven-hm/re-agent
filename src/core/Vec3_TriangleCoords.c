/*
 * Project I.G.I. (2000) - decompiled function 004B2D90
 *
 * Name      : Vec3_TriangleCoords
 * Module    : core
 * Signature : bool Vec3_TriangleCoords(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float *parameter5, float *parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

bool Vec3_TriangleCoords(float *parameter1,float *parameter2,float *parameter3,float *parameter4,float *parameter5, float *parameter6)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  bool byteValue4;
  float localValue_c;
  float localValue_8;

  localValue_c = *parameter6;
  localValue_8 = parameter6[1];
  floatValue3 = parameter6[2];
  if (localValue_c < 0.0) {
    localValue_c = -localValue_c;
  }
  if (localValue_8 < 0.0) {
    localValue_8 = -localValue_8;
  }
  if (floatValue3 < 0.0) {
    floatValue3 = -floatValue3;
  }
  if ((localValue_8 <= localValue_c) || (localValue_8 <= floatValue3)) {
    if (localValue_c < floatValue3) {
      floatValue3 = *parameter4 * parameter5[1] - *parameter5 * parameter4[1];
      byteValue4 = floatValue3 != 0.0;
      floatValue3 = (*parameter4 * parameter3[1] - *parameter3 * parameter4[1]) / floatValue3;
      if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
        byteValue4 = false;
      }
      floatValue1 = *parameter4;
      if (*parameter4 < 0.0) {
        floatValue1 = -floatValue1;
      }
      floatValue2 = parameter4[1];
      if (parameter4[1] < 0.0) {
        floatValue2 = -floatValue2;
      }
      if (floatValue1 <= floatValue2) {
        if (parameter4[1] == 0.0) {
          byteValue4 = false;
        }
        floatValue1 = (parameter3[1] - floatValue3 * parameter5[1]) / parameter4[1];
      }
      else {
        floatValue1 = (*parameter3 - floatValue3 * *parameter5) / *parameter4;
      }
      goto label_004b2f8e;
    }
    floatValue3 = parameter5[2] * parameter4[1] - parameter4[2] * parameter5[1];
    byteValue4 = floatValue3 != 0.0;
    floatValue3 = (parameter3[2] * parameter4[1] - parameter3[1] * parameter4[2]) / floatValue3;
    if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
      byteValue4 = false;
    }
    floatValue1 = parameter4[1];
    if (parameter4[1] < 0.0) {
      floatValue1 = -floatValue1;
    }
    floatValue2 = parameter4[2];
    if (parameter4[2] < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (floatValue1 <= floatValue2) {
      if (parameter4[2] == 0.0) {
        byteValue4 = false;
      }
      floatValue1 = (parameter3[2] - floatValue3 * parameter5[2]) / parameter4[2];
    }
    else {
      floatValue1 = (parameter3[1] - floatValue3 * parameter5[1]) / parameter4[1];
    }
    if (-1e-05 <= floatValue1) {
      floatValue2 = floatValue1 + floatValue3;
      goto joined_r0x004b308b;
    }
  }
  else {
    floatValue3 = parameter5[2] * *parameter4 - *parameter5 * parameter4[2];
    byteValue4 = floatValue3 != 0.0;
    floatValue3 = (*parameter4 * parameter3[2] - *parameter3 * parameter4[2]) / floatValue3;
    if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
      byteValue4 = false;
    }
    floatValue1 = *parameter4;
    if (*parameter4 < 0.0) {
      floatValue1 = -floatValue1;
    }
    floatValue2 = parameter4[2];
    if (parameter4[2] < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (floatValue1 <= floatValue2) {
      if (parameter4[2] == 0.0) {
        byteValue4 = false;
      }
      floatValue1 = (parameter3[2] - floatValue3 * parameter5[2]) / parameter4[2];
    }
    else {
      floatValue1 = (*parameter3 - floatValue3 * *parameter5) / *parameter4;
    }
label_004b2f8e:
    if (-1e-05 <= floatValue1) {
      floatValue2 = floatValue1 + floatValue3;
joined_r0x004b308b:
      if (floatValue2 <= 1.00001) goto label_004b308f;
    }
  }
  byteValue4 = false;
label_004b308f:
  if (parameter1 != (float *)0x0) {
    *parameter1 = floatValue1;
  }
  if (parameter2 == (float *)0x0) {
    return byteValue4;
  }
  *parameter2 = floatValue3;
  return byteValue4;
}
