/*
 * Project I.G.I. (2000) - decompiled function 00429EF0
 *
 * Name      : Missile_CopyParts
 * Module    : vehicle
 * Signature : uint32_t Missile_CopyParts(int32_t arg1)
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

uint32_t Missile_CopyParts(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;

  iVal5 = 0;
  iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x1b4) + 0x2d4);
  if (0 < *(int32_t *)(iVal3 + 0x28)) {
    uPtr4 = (uint32_t *)(arg1 + 0x748);
    uPtr1 = (uint32_t *)(iVal3 + 0x2c);
    do {
      iVal5 = iVal5 + 1;
      uPtr6 = uPtr1;
      uPtr7 = uPtr4;
      for (iVal2 = 7; iVal2 != 0; iVal2 = iVal2 + -1) {
        *uPtr7 = *uPtr6;
        uPtr6 = uPtr6 + 1;
        uPtr7 = uPtr7 + 1;
      }
      uPtr1 = uPtr1 + 7;
      uPtr4 = uPtr4 + 7;
    } while (iVal5 < *(int32_t *)(iVal3 + 0x28));
  }
  uPtr1 = (uint32_t *)(arg1 + 0x748);
  uPtr4 = (uint32_t *)(arg1 + 0x780);
  for (iVal3 = 7; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *uPtr1;
    uPtr1 = uPtr1 + 1;
    uPtr4 = uPtr4 + 1;
  }
  *(float *)(arg1 + 0x794) = -*(float *)(arg1 + 0x794);
  uPtr1 = (uint32_t *)(arg1 + 0x764);
  uPtr4 = (uint32_t *)(arg1 + 0x79c);
  for (iVal3 = 7; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = *uPtr1;
    uPtr1 = uPtr1 + 1;
    uPtr4 = uPtr4 + 1;
  }
  *(float *)(arg1 + 0x7b0) = -*(float *)(arg1 + 0x7b0);
  return;
}
