/*
 * Project I.G.I. (2000) - decompiled function 0049A050
 *
 * Name      : SplineMesh_GetVerts
 * Module    : anim
 * Signature : float * SplineMesh_GetVerts(SplineObjSegment * splineObjSegment, int intValue, int intValue2, int intValue3, int intValue4, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

float * SplineMesh_GetVerts(SplineObjSegment * splineObjSegment, int intValue, int intValue2, int intValue3, int intValue4, int * intPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(splineObjSegment));
  int32_t model = (int32_t)(intValue);
  int32_t part = (int32_t)(intValue2);
  uint32_t unused3 = (uint32_t)(intValue3);
  uint32_t unused4 = (uint32_t)(intValue4);
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t entryOffset;
  int32_t entryOffset2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;
  float floatValue13;
  float floatValue14;
  float floatValue15;
  float floatValue16;
  float floatValue17;
  float floatValue18;
  int32_t intValue19;
  float * floatPtr20;
  float * floatPtr21;
  float * floatPtr22;
  int32_t entryOffset3;
  int32_t localVar_20;

  intValue19 = object;
  floatPtr21 = (float *)&globalData_00b46d40;
  entryOffset3 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(object + 0x6c) + model * 4) + 0xc) + 0xc)
                   + 0x2c) + part * 0x20;
  floatPtr20 = *(float **)(entryOffset3 + 0x14);
  if (*(char *)(object + 0x5b4) == '\0') {
    if (*(char *)(object + 0x5b5) == '\0') {
      floatValue3 = *(float *)(object + 0xfc);
    }
    else {
      floatValue3 = *(float *)(object + 0x100);
    }
    floatValue4 = (float)*(int32_t *)(object + 0x59c) *
            (1.0 / (*(float *)(object + 0x100) - *(float *)(object + 0xfc)));
    if (*(char *)(object + 0x5b5) != '\0') {
      floatValue4 = -floatValue4;
    }
    model = 0;
    floatPtr22 = floatPtr21;
    if (0 < *(int32_t *)(entryOffset3 + 4)) {
      do {
        floatValue5 = (-floatValue3 + *floatPtr20) * floatValue4;
        localVar_20 = (int32_t)(int64_t)ROUND(floatValue5);
        object = localVar_20;
        if (localVar_20 == *(int32_t *)(intValue19 + 0x59c)) {
          object = localVar_20 + -1;
        }
        floatValue5 = floatValue5 - (float)object;
        if (0.0 <= floatValue5) {
          if (1.0 < floatValue5) {
            floatValue5 = 1.0;
          }
        }
        else {
          floatValue5 = 0.0;
        }
        entryOffset = intValue19 + object * 0x28;
        entryOffset2 = intValue19 + object * 0xc;
        floatPtr21 = floatPtr22 + 3;
        floatValue16 = *(float *)(intValue19 + 0x204 + object * 0x28) * floatPtr20[1] +
                 *(float *)(intValue19 + 0x208 + object * 0x28) * floatPtr20[2] +
                 *(float *)(entryOffset2 + 0x104);
        floatValue17 = *(float *)(entryOffset + 0x210) * floatPtr20[1] + *(float *)(entryOffset + 0x214) * floatPtr20[2] +
                 *(float *)(intValue19 + (object * 3 + 0x42) * 4);
        floatValue18 = *(float *)(entryOffset + 0x21c) * floatPtr20[1] + *(float *)(entryOffset + 0x220) * floatPtr20[2] +
                 *(float *)(entryOffset2 + 0x10c);
        floatValue6 = *(float *)(entryOffset + 0x23c);
        floatValue7 = floatPtr20[2];
        floatValue8 = *(float *)(entryOffset + 0x238);
        floatValue9 = floatPtr20[1];
        floatValue10 = *(float *)(entryOffset + 0x248);
        floatValue11 = floatPtr20[2];
        floatValue12 = *(float *)(entryOffset + 0x244);
        floatValue13 = floatPtr20[1];
        floatValue14 = *(float *)(intValue19 + (object * 3 + 0x45) * 4);
        model = model + 1;
        floatValue15 = *(float *)(entryOffset2 + 0x118);
        *floatPtr22 = ((*(float *)(entryOffset + 0x22c) * floatPtr20[1] + *(float *)(entryOffset + 0x230) * floatPtr20[2]
                    + *(float *)(entryOffset2 + 0x110)) - floatValue16) * floatValue5 + floatValue16;
        floatPtr22[1] = ((floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue14) - floatValue17) * floatValue5 + floatValue17;
        floatPtr22[2] = ((floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue15) - floatValue18) * floatValue5 + floatValue18;
        floatPtr20 = floatPtr20 + 4;
        floatPtr22 = floatPtr21;
      } while (model < *(int32_t *)(entryOffset3 + 4));
    }
  }
  else {
    floatValue3 = *(float *)(object + 0xfc);
    floatValue4 = *(float *)(object + 0x100);
    intValue19 = 0;
    floatPtr22 = floatPtr21;
    if (0 < *(int32_t *)(entryOffset3 + 4)) {
      do {
        floatValue13 = *floatPtr20 - (floatValue3 + floatValue4) * 0.5;
        floatValue5 = floatPtr20[1];
        floatValue6 = floatPtr20[2];
        intValue19 = intValue19 + 1;
        floatPtr20 = floatPtr20 + 4;
        floatPtr21 = floatPtr22 + 3;
        floatValue7 = *(float *)(object + 0x7c);
        floatValue8 = *(float *)(object + 0x84);
        floatValue9 = *(float *)(object + 0x80);
        floatValue10 = *(float *)(object + 0x88);
        floatValue11 = *(float *)(object + 0x90);
        floatValue12 = *(float *)(object + 0x8c);
        *floatPtr22 = floatValue5 * *(float *)(object + 0x74) +
                   floatValue6 * *(float *)(object + 0x78) + floatValue13 * *(float *)(object + 0x70);
        floatPtr22[1] = floatValue5 * floatValue9 + floatValue6 * floatValue8 + floatValue13 * floatValue7;
        floatPtr22[2] = floatValue5 * floatValue12 + floatValue6 * floatValue11 + floatValue13 * floatValue10;
        floatPtr22 = floatPtr21;
      } while (intValue19 < *(int32_t *)(entryOffset3 + 4));
    }
  }
  if (count != (uint32_t *)0x0) {
    *count = *(uint32_t *)(entryOffset3 + 4);
  }
  return (float *)(floatPtr21 + *(int32_t *)(entryOffset3 + 4) * -3);

}
