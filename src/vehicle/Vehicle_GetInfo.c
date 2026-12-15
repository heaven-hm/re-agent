/*
 * Project I.G.I. (2000) - decompiled function 004F42D0
 *
 * Name      : Vehicle_GetInfo
 * Module    : vehicle
 * Signature : void Vehicle_GetInfo(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_GetInfo(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  long double floatValue5;

  unsignedPointer3 = (uint32_t *)(parameter1 + 0x20);
  unsignedPointer4 = parameter2;
  for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[6] = *(uint32_t *)(parameter1 + 0x108);
  parameter2[7] = *(uint32_t *)(parameter1 + 0x10c);
  parameter2[8] = *(uint32_t *)(parameter1 + 0x110);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x70);
  unsignedPointer4 = parameter2 + 9;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  parameter2[0x14] = 0;
  parameter2[0x13] = (float)(floatValue5 * (long double)floatValue1);
  return;
}
