/*
 * Project I.G.I. (2000) - decompiled function 00433580
 *
 * Name      : Plane_CopyParts
 * Module    : vehicle
 * Signature : void Plane_CopyParts(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_CopyParts(int32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;
  float *floatPointer9;
  uint32_t *unsignedPointer10;
  float *floatPointer11;

  integerValue4 = parameter1;
  pointerValue1 = (int32_t *)(parameter1 + 0x1b4);
  parameter1 = 0;
  integerValue2 = *(int32_t *)(*pointerValue1 + 0x2d4);
  if (0 < *(int32_t *)(integerValue2 + 0x28)) {
    unsignedPointer7 = (uint32_t *)(integerValue4 + 0x748);
    unsignedPointer6 = (uint32_t *)(integerValue2 + 0x2c);
    do {
      unsignedPointer8 = unsignedPointer6;
      unsignedPointer10 = unsignedPointer7;
      for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer10 = *unsignedPointer8;
        unsignedPointer8 = unsignedPointer8 + 1;
        unsignedPointer10 = unsignedPointer10 + 1;
      }
      parameter1 = parameter1 + 1;
      unsignedPointer7 = unsignedPointer7 + 7;
      unsignedPointer6 = unsignedPointer6 + 7;
    } while (parameter1 < *(int32_t *)(integerValue2 + 0x28));
  }
  *(uint32_t *)(integerValue4 + 0x7ac) = 0x46800000;
  floatValue3 = *(float *)(integerValue4 + 0x780) * 0.5;
  *(uint32_t *)(integerValue4 + 0x7a0) = *(uint32_t *)(integerValue4 + 0x784);
  *(uint32_t *)(integerValue4 + 0x7c8) = 0xc6800000;
  *(uint32_t *)(integerValue4 + 0x7a4) = *(uint32_t *)(integerValue4 + 0x788);
  *(float *)(integerValue4 + 0x79c) = floatValue3;
  *(uint32_t *)(integerValue4 + 0x7a8) = *(uint32_t *)(integerValue4 + 0x78c);
  *(uint32_t *)(integerValue4 + 0x7b4) = *(uint32_t *)(integerValue4 + 0x798);
  *(uint32_t *)(integerValue4 + 0x7bc) = *(uint32_t *)(integerValue4 + 0x784);
  *(float *)(integerValue4 + 0x7b0) = -*(float *)(integerValue4 + 0x794);
  *(uint32_t *)(integerValue4 + 0x7c0) = *(uint32_t *)(integerValue4 + 0x788);
  *(float *)(integerValue4 + 0x7b8) = floatValue3;
  *(uint32_t *)(integerValue4 + 0x7c4) = *(uint32_t *)(integerValue4 + 0x78c);
  *(float *)(integerValue4 + 0x7cc) = -*(float *)(integerValue4 + 0x794);
  *(uint32_t *)(integerValue4 + 2000) = *(uint32_t *)(integerValue4 + 0x798);
  floatPointer9 = (float *)(integerValue4 + 0x79c);
  floatPointer11 = (float *)(integerValue2 + 0x80);
  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer11 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer11 = floatPointer11 + 1;
  }
  floatPointer9 = (float *)(integerValue4 + 0x7b8);
  floatPointer11 = (float *)(integerValue2 + 0x9c);
  for (integerValue5 = 7; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *floatPointer11 = *floatPointer9;
    floatPointer9 = floatPointer9 + 1;
    floatPointer11 = floatPointer11 + 1;
  }
  return;
}
