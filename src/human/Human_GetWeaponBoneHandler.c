/*
 * Project I.G.I. (2000) - decompiled function 004600C0
 *
 * Name      : Human_GetWeaponBoneHandler
 * Module    : human
 * Signature : uint32_t Human_GetWeaponBoneHandler(int32_t arg1, int32_t *arg2)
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

uint32_t Human_GetWeaponBoneHandler(int32_t arg1, int32_t *arg2)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;

  iVal4 = *(int32_t *)(arg1 + 0x4ec);
  if ((*arg2 == 0) || (*(char *)(iVal4 + 0xd9) == '\0')) {
    iVal4 = *(int32_t *)(arg1 + 0x70);
    fVal1 = *(float *)(iVal4 + 0xb74);
    fVal2 = *(float *)(iVal4 + 0xb78);
    *(double *)(arg2 + 2) =
         (double)(*(float *)(iVal4 + 0xb70) + (float)*(double *)(arg1 + 0x20));
    *(double *)(arg2 + 4) = (double)(fVal1 + (float)*(double *)(arg1 + 0x28));
    *(double *)(arg2 + 6) = (double)(fVal2 + (float)*(double *)(arg1 + 0x30));
    ptrVal5 = (int32_t *)(*(int32_t *)(arg1 + 0x70) + 0xb7c);
    ptrVal6 = arg2 + 8;
    for (iVal4 = 10; iVal4 != 0; iVal4 = iVal4 + -1) {
      *ptrVal6 = *ptrVal5;
      ptrVal5 = ptrVal5 + 1;
      ptrVal6 = ptrVal6 + 1;
    }
    *arg2 = 0;
    return;
  }
  iVal3 = *(int32_t *)(iVal4 + 0x70);
  fVal1 = *(float *)(iVal3 + 0x1a8);
  fVal2 = *(float *)(iVal3 + 0x1ac);
  *(double *)(arg2 + 2) = (double)(*(float *)(iVal3 + 0x1a4) + (float)*(double *)(iVal4 + 0x20));
  *(double *)(arg2 + 4) = (double)(fVal1 + (float)*(double *)(iVal4 + 0x28));
  *(double *)(arg2 + 6) = (double)(fVal2 + (float)*(double *)(iVal4 + 0x30));
  ptrVal5 = (int32_t *)(*(int32_t *)(iVal4 + 0x70) + 0x1b0);
  ptrVal6 = arg2 + 8;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *ptrVal6 = *ptrVal5;
    ptrVal5 = ptrVal5 + 1;
    ptrVal6 = ptrVal6 + 1;
  }
  return;
}
