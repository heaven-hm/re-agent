/*
 * Project I.G.I. (2000) - decompiled function 00433580
 *
 * Name      : Plane_CopyParts
 * Module    : vehicle
 * Signature : uint32_t Plane_CopyParts(int32_t arg1)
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

uint32_t Plane_CopyParts(int32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  float fVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  uint32_t * uPtr8;
  float * fPtr9;
  uint32_t * uPtr10;
  float * fPtr11;

  iVal4 = arg1;
  ptrVal1 = (int32_t *)(arg1 + 0x1b4);
  arg1 = 0;
  iVal2 = *(int32_t *)(*ptrVal1 + 0x2d4);
  if (0 < *(int32_t *)(iVal2 + 0x28)) {
    uPtr7 = (uint32_t *)(iVal4 + 0x748);
    uPtr6 = (uint32_t *)(iVal2 + 0x2c);
    do {
      uPtr8 = uPtr6;
      uPtr10 = uPtr7;
      for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
        *uPtr10 = *uPtr8;
        uPtr8 = uPtr8 + 1;
        uPtr10 = uPtr10 + 1;
      }
      arg1 = arg1 + 1;
      uPtr7 = uPtr7 + 7;
      uPtr6 = uPtr6 + 7;
    } while (arg1 < *(int32_t *)(iVal2 + 0x28));
  }
  *(uint32_t *)(iVal4 + 0x7ac) = 0x46800000;
  fVal3 = *(float *)(iVal4 + 0x780) * 0.5;
  *(uint32_t *)(iVal4 + 0x7a0) = *(uint32_t *)(iVal4 + 0x784);
  *(uint32_t *)(iVal4 + 0x7c8) = 0xc6800000;
  *(uint32_t *)(iVal4 + 0x7a4) = *(uint32_t *)(iVal4 + 0x788);
  *(float *)(iVal4 + 0x79c) = fVal3;
  *(uint32_t *)(iVal4 + 0x7a8) = *(uint32_t *)(iVal4 + 0x78c);
  *(uint32_t *)(iVal4 + 0x7b4) = *(uint32_t *)(iVal4 + 0x798);
  *(uint32_t *)(iVal4 + 0x7bc) = *(uint32_t *)(iVal4 + 0x784);
  *(float *)(iVal4 + 0x7b0) = -*(float *)(iVal4 + 0x794);
  *(uint32_t *)(iVal4 + 0x7c0) = *(uint32_t *)(iVal4 + 0x788);
  *(float *)(iVal4 + 0x7b8) = fVal3;
  *(uint32_t *)(iVal4 + 0x7c4) = *(uint32_t *)(iVal4 + 0x78c);
  *(float *)(iVal4 + 0x7cc) = -*(float *)(iVal4 + 0x794);
  *(uint32_t *)(iVal4 + 2000) = *(uint32_t *)(iVal4 + 0x798);
  fPtr9 = (float *)(iVal4 + 0x79c);
  fPtr11 = (float *)(iVal2 + 0x80);
  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr11 = *fPtr9;
    fPtr9 = fPtr9 + 1;
    fPtr11 = fPtr11 + 1;
  }
  fPtr9 = (float *)(iVal4 + 0x7b8);
  fPtr11 = (float *)(iVal2 + 0x9c);
  for (iVal5 = 7; iVal5 != 0; iVal5 = iVal5 + -1) {
    *fPtr11 = *fPtr9;
    fPtr9 = fPtr9 + 1;
    fPtr11 = fPtr11 + 1;
  }
  return;
}
