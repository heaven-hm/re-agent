/*
 * Project I.G.I. (2000) - decompiled function 004B2D90
 *
 * Name      : Vec3_TriangleCoords
 * Module    : core
 * Signature : char Vec3_TriangleCoords(float * floatPtr, float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5, const float * floatPtr6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char Vec3_TriangleCoords(float * floatPtr, float * floatPtr2, const float * floatPtr3, const float * floatPtr4, const float * floatPtr5, const float * floatPtr6)
{
  float * s_out = (float *)igi_ptr((uintptr_t)(floatPtr));
  float * t_out = (float *)igi_ptr((uintptr_t)(floatPtr2));
  float * param = (float *)igi_ptr((uintptr_t)(floatPtr3));
  float * edge1 = (float *)igi_ptr((uintptr_t)(floatPtr4));
  float * edge2 = (float *)igi_ptr((uintptr_t)(floatPtr5));
  float * normal = (float *)igi_ptr((uintptr_t)(floatPtr6));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  bool byteValue4;
  float localVar_c;
  float localVar_8;

  localVar_c = *normal;
  localVar_8 = normal[1];
  floatValue3 = normal[2];
  if (localVar_c < 0.0) {
    localVar_c = -localVar_c;
  }
  if (localVar_8 < 0.0) {
    localVar_8 = -localVar_8;
  }
  if (floatValue3 < 0.0) {
    floatValue3 = -floatValue3;
  }
  if ((localVar_8 <= localVar_c) || (localVar_8 <= floatValue3)) {
    if (localVar_c < floatValue3) {
      floatValue3 = *edge1 * edge2[1] - *edge2 * edge1[1];
      byteValue4 = floatValue3 != 0.0;
      floatValue3 = (*edge1 * param[1] - *param * edge1[1]) / floatValue3;
      if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
        byteValue4 = false;
      }
      floatValue1 = *edge1;
      if (*edge1 < 0.0) {
        floatValue1 = -floatValue1;
      }
      floatValue2 = edge1[1];
      if (edge1[1] < 0.0) {
        floatValue2 = -floatValue2;
      }
      if (floatValue1 <= floatValue2) {
        if (edge1[1] == 0.0) {
          byteValue4 = false;
        }
        floatValue1 = (param[1] - floatValue3 * edge2[1]) / edge1[1];
      }
      else {
        floatValue1 = (*param - floatValue3 * *edge2) / *edge1;
      }
      goto label_004b2f8e;
    }
    floatValue3 = edge2[2] * edge1[1] - edge1[2] * edge2[1];
    byteValue4 = floatValue3 != 0.0;
    floatValue3 = (param[2] * edge1[1] - param[1] * edge1[2]) / floatValue3;
    if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
      byteValue4 = false;
    }
    floatValue1 = edge1[1];
    if (edge1[1] < 0.0) {
      floatValue1 = -floatValue1;
    }
    floatValue2 = edge1[2];
    if (edge1[2] < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (floatValue1 <= floatValue2) {
      if (edge1[2] == 0.0) {
        byteValue4 = false;
      }
      floatValue1 = (param[2] - floatValue3 * edge2[2]) / edge1[2];
    }
    else {
      floatValue1 = (param[1] - floatValue3 * edge2[1]) / edge1[1];
    }
    if (-1e-05 <= floatValue1) {
      floatValue2 = floatValue1 + floatValue3;
      goto joined_r0x004b308b;
    }
  }
  else {
    floatValue3 = edge2[2] * *edge1 - *edge2 * edge1[2];
    byteValue4 = floatValue3 != 0.0;
    floatValue3 = (*edge1 * param[2] - *param * edge1[2]) / floatValue3;
    if ((floatValue3 < -1e-05) || (1.00001 < floatValue3)) {
      byteValue4 = false;
    }
    floatValue1 = *edge1;
    if (*edge1 < 0.0) {
      floatValue1 = -floatValue1;
    }
    floatValue2 = edge1[2];
    if (edge1[2] < 0.0) {
      floatValue2 = -floatValue2;
    }
    if (floatValue1 <= floatValue2) {
      if (edge1[2] == 0.0) {
        byteValue4 = false;
      }
      floatValue1 = (param[2] - floatValue3 * edge2[2]) / edge1[2];
    }
    else {
      floatValue1 = (*param - floatValue3 * *edge2) / *edge1;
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
  if (s_out != (float *)0x0) {
    *s_out = floatValue1;
  }
  if (t_out == (float *)0x0) {
    return (char)(byteValue4);
  }
  *t_out = floatValue3;
  return (char)(byteValue4);

}
