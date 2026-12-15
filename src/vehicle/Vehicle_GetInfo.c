/*
 * Project I.G.I. (2000) - decompiled function 004F42D0
 *
 * Name      : Vehicle_GetInfo
 * Module    : vehicle
 * Signature : uint32_t Vehicle_GetInfo(int32_t arg1, uint32_t *arg2)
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

uint32_t Vehicle_GetInfo(int32_t arg1, uint32_t *arg2)
{
  float fVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t * uPtr4;
  long double fVal5;

  uPtr3 = (uint32_t *)(arg1 + 0x20);
  uPtr4 = arg2;
  for (iVal2 = 6; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  arg2[6] = *(uint32_t *)(arg1 + 0x108);
  arg2[7] = *(uint32_t *)(arg1 + 0x10c);
  arg2[8] = *(uint32_t *)(arg1 + 0x110);
  uPtr3 = (uint32_t *)(arg1 + 0x70);
  uPtr4 = arg2 + 9;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtr3;
    uPtr3 = uPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal5 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  arg2[0x14] = 0;
  arg2[0x13] = (float)(fVal5 * (long double)fVal1);
  return;
}
