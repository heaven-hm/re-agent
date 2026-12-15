/*
 * Project I.G.I. (2000) - decompiled function 00435E50
 *
 * Name      : Hatch_Run
 * Module    : hatch
 * Signature : uint32_t Hatch_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "hatch.h"

uint32_t Hatch_Run(int32_t arg1)
{
  float fVal1;
  int32_t iVal2;
  bool bVal3;
  float fVal4;

  iVal2 = *(int32_t *)(arg1 + 0x130);
  fVal4 = **(float **)(arg1 + 0x138) * 0.017453292;
  if ((*(char *)(iVal2 + 0x82d) == '\0') && (*(char *)(iVal2 + 0x832) == '\0')) {
    fVal1 = fVal4 * 0.029999971 + *(float *)(arg1 + 0x13c) * 0.97;
  }
  else {
    fVal1 = *(float *)(arg1 + 0x13c) * 0.97;
  }
  *(float *)(arg1 + 0x13c) = fVal1;
  fVal1 = *(float *)(arg1 + 0x13c);
  if (*(float *)(arg1 + 0x13c) < 0.0) {
    fVal1 = -fVal1;
  }
  if (fVal1 < 0.1) {
    *(uint8_t *)(iVal2 + 0x833) = 1;
    return;
  }
  fVal1 = *(float *)(arg1 + 0x13c);
  if (*(float *)(arg1 + 0x13c) < 0.0) {
    fVal1 = -fVal1;
  }
  bVal3 = *(float *)(arg1 + 0x13c) < 0.0;
  if (0.0 <= fVal4 - fVal1) {
    fVal1 = *(float *)(arg1 + 0x13c);
    if (bVal3) {
      fVal1 = -fVal1;
    }
    fVal4 = fVal4 - fVal1;
  }
  else {
    fVal1 = *(float *)(arg1 + 0x13c);
    if (bVal3) {
      fVal1 = -fVal1;
    }
    fVal4 = -(fVal4 - fVal1);
  }
  if (fVal4 < 0.1) {
    *(uint8_t *)(iVal2 + 0x833) = 0;
    return;
  }
  *(uint8_t *)(iVal2 + 0x833) = 0xff;
  return;
}
