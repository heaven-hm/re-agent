/*
 * Project I.G.I. (2000) - decompiled function 00502E90
 *
 * Name      : SplineObj_GetInfo
 * Module    : anim
 * Signature : void SplineObj_GetInfo(uint32_t parameter1,uint32_t *parameter2)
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

void SplineObj_GetInfo(uint32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t *unsignedPointer5;
  long double floatValue6;

  integerValue2 = Task_FindChild(parameter1,globalData_00a7a620);
  *parameter2 = 0;
  parameter2[2] = 0;
  parameter2[4] = 0;
  parameter2[1] = 0;
  parameter2[3] = 0;
  parameter2[5] = 0;
  parameter2[0x13] = 0x45800000;
  if (integerValue2 != 0) {
    unsignedPointer4 = (uint32_t *)(integerValue2 + 0xf8);
    unsignedPointer5 = parameter2;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer5 = *unsignedPointer4;
      unsignedPointer4 = unsignedPointer4 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    if (*(float *)(integerValue2 + 0x9c) <= *(float *)(integerValue2 + 0xa0)) {
      floatValue1 = *(float *)(integerValue2 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(integerValue2 + 0x9c);
    }
    if (*(float *)(integerValue2 + 0x98) <= floatValue1) {
      if (*(float *)(integerValue2 + 0x9c) <= *(float *)(integerValue2 + 0xa0)) {
        floatValue1 = *(float *)(integerValue2 + 0xa0);
      }
      else {
        floatValue1 = *(float *)(integerValue2 + 0x9c);
      }
    }
    else {
      floatValue1 = *(float *)(integerValue2 + 0x98);
    }
    floatValue6 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue2 + 0x6c));
    parameter2[0x13] = (float)(floatValue6 * (long double)floatValue1);
  }
  parameter2[6] = 0;
  parameter2[7] = 0;
  parameter2[8] = 0;
  parameter2[10] = 0;
  parameter2[0xb] = 0;
  parameter2[0xc] = 0;
  parameter2[0xe] = 0;
  parameter2[0xf] = 0;
  parameter2[0x10] = 0;
  parameter2[0x12] = 0;
  parameter2[0x14] = 0;
  parameter2[9] = 0x3f800000;
  parameter2[0xd] = 0x3f800000;
  parameter2[0x11] = 0x3f800000;
  return;
}
