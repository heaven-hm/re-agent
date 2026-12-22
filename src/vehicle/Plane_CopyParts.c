/*
 * Project I.G.I. (2000) - decompiled function 00433580
 *
 * Name      : Plane_CopyParts
 * Module    : vehicle
 * Signature : void Plane_CopyParts(Plane * plane)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_CopyParts(Plane * plane)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(plane));
  int32_t * ptrVal1;
  int32_t intValue2;
  float floatValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  float * floatPtr9;
  uint32_t * uintPtr10;
  float * floatPtr11;

  intValue4 = param;
  ptrVal1 = (int32_t *)(param + 0x1b4);
  param = 0;
  intValue2 = *(int32_t *)(*ptrVal1 + 0x2d4);
  if (0 < *(int32_t *)(intValue2 + 0x28)) {
    uintPtr7 = (uint32_t *)(intValue4 + 0x748);
    uintPtr6 = (uint32_t *)(intValue2 + 0x2c);
    do {
      uintPtr8 = uintPtr6;
      uintPtr10 = uintPtr7;
      for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr10 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr10 = uintPtr10 + 1;
      }
      param = param + 1;
      uintPtr7 = uintPtr7 + 7;
      uintPtr6 = uintPtr6 + 7;
    } while (param < *(int32_t *)(intValue2 + 0x28));
  }
  *(uint32_t *)(intValue4 + 0x7ac) = 0x46800000;
  floatValue3 = *(float *)(intValue4 + 0x780) * 0.5;
  *(uint32_t *)(intValue4 + 0x7a0) = *(uint32_t *)(intValue4 + 0x784);
  *(uint32_t *)(intValue4 + 0x7c8) = 0xc6800000;
  *(uint32_t *)(intValue4 + 0x7a4) = *(uint32_t *)(intValue4 + 0x788);
  *(float *)(intValue4 + 0x79c) = floatValue3;
  *(uint32_t *)(intValue4 + 0x7a8) = *(uint32_t *)(intValue4 + 0x78c);
  *(uint32_t *)(intValue4 + 0x7b4) = *(uint32_t *)(intValue4 + 0x798);
  *(uint32_t *)(intValue4 + 0x7bc) = *(uint32_t *)(intValue4 + 0x784);
  *(float *)(intValue4 + 0x7b0) = -*(float *)(intValue4 + 0x794);
  *(uint32_t *)(intValue4 + 0x7c0) = *(uint32_t *)(intValue4 + 0x788);
  *(float *)(intValue4 + 0x7b8) = floatValue3;
  *(uint32_t *)(intValue4 + 0x7c4) = *(uint32_t *)(intValue4 + 0x78c);
  *(float *)(intValue4 + 0x7cc) = -*(float *)(intValue4 + 0x794);
  *(uint32_t *)(intValue4 + 2000) = *(uint32_t *)(intValue4 + 0x798);
  floatPtr9 = (float *)(intValue4 + 0x79c);
  floatPtr11 = (float *)(intValue2 + 0x80);
  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
    *floatPtr11 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr11 = floatPtr11 + 1;
  }
  floatPtr9 = (float *)(intValue4 + 0x7b8);
  floatPtr11 = (float *)(intValue2 + 0x9c);
  for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
    *floatPtr11 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr11 = floatPtr11 + 1;
  }
  return;

}
