/*
 * Project I.G.I. (2000) - decompiled function 0049A050
 *
 * Name      : SplineMesh_GetVerts
 * Module    : anim
 * Signature : float * SplineMesh_GetVerts(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t *parameter6)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

float * SplineMesh_GetVerts(int32_t parameter1,int32_t parameter2,int32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t *parameter6)
{
  int32_t integerValue1;
  int32_t integerValue2;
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
  int32_t integerValue19;
  float *floatPointer20;
  float *floatPointer21;
  float *floatPointer22;
  int32_t integerValue23;
  int32_t localValue_20;

  integerValue19 = parameter1;
  floatPointer21 = (float *)&globalData_00b46d40;
  integerValue23 = *(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(*(int32_t *)(parameter1 + 0x6c) + parameter2 * 4) + 0xc) + 0xc)
                   + 0x2c) + parameter3 * 0x20;
  floatPointer20 = *(float **)(integerValue23 + 0x14);
  if (*(char *)(parameter1 + 0x5b4) == '\0') {
    if (*(char *)(parameter1 + 0x5b5) == '\0') {
      floatValue3 = *(float *)(parameter1 + 0xfc);
    }
    else {
      floatValue3 = *(float *)(parameter1 + 0x100);
    }
    floatValue4 = (float)*(int32_t *)(parameter1 + 0x59c) *
            (1.0 / (*(float *)(parameter1 + 0x100) - *(float *)(parameter1 + 0xfc)));
    if (*(char *)(parameter1 + 0x5b5) != '\0') {
      floatValue4 = -floatValue4;
    }
    parameter2 = 0;
    floatPointer22 = floatPointer21;
    if (0 < *(int32_t *)(integerValue23 + 4)) {
      do {
        floatValue5 = (-floatValue3 + *floatPointer20) * floatValue4;
        localValue_20 = (int32_t)(int64_t)ROUND(floatValue5);
        parameter1 = localValue_20;
        if (localValue_20 == *(int32_t *)(integerValue19 + 0x59c)) {
          parameter1 = localValue_20 + -1;
        }
        floatValue5 = floatValue5 - (float)parameter1;
        if (0.0 <= floatValue5) {
          if (1.0 < floatValue5) {
            floatValue5 = 1.0;
          }
        }
        else {
          floatValue5 = 0.0;
        }
        integerValue1 = integerValue19 + parameter1 * 0x28;
        integerValue2 = integerValue19 + parameter1 * 0xc;
        floatPointer21 = floatPointer22 + 3;
        floatValue16 = *(float *)(integerValue19 + 0x204 + parameter1 * 0x28) * floatPointer20[1] +
                 *(float *)(integerValue19 + 0x208 + parameter1 * 0x28) * floatPointer20[2] +
                 *(float *)(integerValue2 + 0x104);
        floatValue17 = *(float *)(integerValue1 + 0x210) * floatPointer20[1] + *(float *)(integerValue1 + 0x214) * floatPointer20[2] +
                 *(float *)(integerValue19 + (parameter1 * 3 + 0x42) * 4);
        floatValue18 = *(float *)(integerValue1 + 0x21c) * floatPointer20[1] + *(float *)(integerValue1 + 0x220) * floatPointer20[2] +
                 *(float *)(integerValue2 + 0x10c);
        floatValue6 = *(float *)(integerValue1 + 0x23c);
        floatValue7 = floatPointer20[2];
        floatValue8 = *(float *)(integerValue1 + 0x238);
        floatValue9 = floatPointer20[1];
        floatValue10 = *(float *)(integerValue1 + 0x248);
        floatValue11 = floatPointer20[2];
        floatValue12 = *(float *)(integerValue1 + 0x244);
        floatValue13 = floatPointer20[1];
        floatValue14 = *(float *)(integerValue19 + (parameter1 * 3 + 0x45) * 4);
        parameter2 = parameter2 + 1;
        floatValue15 = *(float *)(integerValue2 + 0x118);
        *floatPointer22 = ((*(float *)(integerValue1 + 0x22c) * floatPointer20[1] + *(float *)(integerValue1 + 0x230) * floatPointer20[2]
                    + *(float *)(integerValue2 + 0x110)) - floatValue16) * floatValue5 + floatValue16;
        floatPointer22[1] = ((floatValue8 * floatValue9 + floatValue6 * floatValue7 + floatValue14) - floatValue17) * floatValue5 + floatValue17;
        floatPointer22[2] = ((floatValue12 * floatValue13 + floatValue10 * floatValue11 + floatValue15) - floatValue18) * floatValue5 + floatValue18;
        floatPointer20 = floatPointer20 + 4;
        floatPointer22 = floatPointer21;
      } while (parameter2 < *(int32_t *)(integerValue23 + 4));
    }
  }
  else {
    floatValue3 = *(float *)(parameter1 + 0xfc);
    floatValue4 = *(float *)(parameter1 + 0x100);
    integerValue19 = 0;
    floatPointer22 = floatPointer21;
    if (0 < *(int32_t *)(integerValue23 + 4)) {
      do {
        floatValue13 = *floatPointer20 - (floatValue3 + floatValue4) * 0.5;
        floatValue5 = floatPointer20[1];
        floatValue6 = floatPointer20[2];
        integerValue19 = integerValue19 + 1;
        floatPointer20 = floatPointer20 + 4;
        floatPointer21 = floatPointer22 + 3;
        floatValue7 = *(float *)(parameter1 + 0x7c);
        floatValue8 = *(float *)(parameter1 + 0x84);
        floatValue9 = *(float *)(parameter1 + 0x80);
        floatValue10 = *(float *)(parameter1 + 0x88);
        floatValue11 = *(float *)(parameter1 + 0x90);
        floatValue12 = *(float *)(parameter1 + 0x8c);
        *floatPointer22 = floatValue5 * *(float *)(parameter1 + 0x74) +
                   floatValue6 * *(float *)(parameter1 + 0x78) + floatValue13 * *(float *)(parameter1 + 0x70);
        floatPointer22[1] = floatValue5 * floatValue9 + floatValue6 * floatValue8 + floatValue13 * floatValue7;
        floatPointer22[2] = floatValue5 * floatValue12 + floatValue6 * floatValue11 + floatValue13 * floatValue10;
        floatPointer22 = floatPointer21;
      } while (integerValue19 < *(int32_t *)(integerValue23 + 4));
    }
  }
  if (parameter6 != (uint32_t *)0x0) {
    *parameter6 = *(uint32_t *)(integerValue23 + 4);
  }
  return floatPointer21 + *(int32_t *)(integerValue23 + 4) * -3;
}
