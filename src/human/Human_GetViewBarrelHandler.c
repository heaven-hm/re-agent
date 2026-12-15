/*
 * Project I.G.I. (2000) - decompiled function 004601A0
 *
 * Name      : Human_GetViewBarrelHandler
 * Module    : human
 * Signature : uint32_t Human_GetViewBarrelHandler(int32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_GetViewBarrelHandler(int32_t arg1, double *arg2)
{
  int32_t iVal1;
  float fVal2;
  float fVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  double * dPtr6;

  iVal1 = *(int32_t *)(arg1 + 0x4ec);
  if (*(char *)(iVal1 + 0xd9) != '\0') {
    iVal4 = *(int32_t *)(iVal1 + 0x70);
    fVal2 = *(float *)(iVal4 + 0x1aec);
    fVal3 = *(float *)(iVal4 + 0x1af0);
    *arg2 = (double)(*(float *)(iVal4 + 0x1ae8) + (float)*(double *)(iVal1 + 0x20));
    arg2[1] = (double)(fVal2 + (float)*(double *)(iVal1 + 0x28));
    arg2[2] = (double)(fVal3 + (float)*(double *)(iVal1 + 0x30));
    uPtr5 = (uint32_t *)(*(int32_t *)(iVal1 + 0x70) + 0x1af4);
    dPtr6 = arg2 + 3;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *(uint32_t *)dPtr6 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      dPtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr6 + 4));
    }
  }
  return;
}
