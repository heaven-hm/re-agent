/*
 * Project I.G.I. (2000) - decompiled function 00429EF0
 *
 * Name      : Missile_CopyParts
 * Module    : vehicle
 * Signature : void Missile_CopyParts(int32_t parameter1)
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

void Missile_CopyParts(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;

  integerValue5 = 0;
  integerValue3 = *(int32_t *)(*(int32_t *)(parameter1 + 0x1b4) + 0x2d4);
  if (0 < *(int32_t *)(integerValue3 + 0x28)) {
    unsignedPointer4 = (uint32_t *)(parameter1 + 0x748);
    unsignedPointer1 = (uint32_t *)(integerValue3 + 0x2c);
    do {
      integerValue5 = integerValue5 + 1;
      unsignedPointer6 = unsignedPointer1;
      unsignedPointer7 = unsignedPointer4;
      for (integerValue2 = 7; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
        *unsignedPointer7 = *unsignedPointer6;
        unsignedPointer6 = unsignedPointer6 + 1;
        unsignedPointer7 = unsignedPointer7 + 1;
      }
      unsignedPointer1 = unsignedPointer1 + 7;
      unsignedPointer4 = unsignedPointer4 + 7;
    } while (integerValue5 < *(int32_t *)(integerValue3 + 0x28));
  }
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x748);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x780);
  for (integerValue3 = 7; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *unsignedPointer1;
    unsignedPointer1 = unsignedPointer1 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(float *)(parameter1 + 0x794) = -*(float *)(parameter1 + 0x794);
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x764);
  unsignedPointer4 = (uint32_t *)(parameter1 + 0x79c);
  for (integerValue3 = 7; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer4 = *unsignedPointer1;
    unsignedPointer1 = unsignedPointer1 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  *(float *)(parameter1 + 0x7b0) = -*(float *)(parameter1 + 0x7b0);
  return;
}
