/*
 * Project I.G.I. (2000) - decompiled function 00530AD0
 *
 * Name      : FlashTask_LoadParameters
 * Module    : misc
 * Signature : uint32_t FlashTask_LoadParameters(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlashTask_LoadParameters(int32_t arg1)
{
  float * fPtr1;
  int32_t iVal2;
  int32_t iVal3;
  float fVal4;
  float fVal5;
  float fVal6;

  iVal2 = *(int32_t *)(arg1 + 0x48);
  iVal3 = *(int32_t *)(arg1 + 0x40);
  fPtr1 = (float *)(iVal3 + iVal2 * 0x14);
  if ((*(int32_t *)(arg1 + 0x4c) < *(int32_t *)(iVal3 + -8 + iVal2 * 0x14)) &&
     (*(char *)(arg1 + 0x50) == '\0')) {
    fVal4 = *(float *)(arg1 + 0x60) + *(float *)(arg1 + 0x6c);
    *(int32_t *)(arg1 + 0x4c) = *(int32_t *)(arg1 + 0x4c) + 1;
    *(float *)(arg1 + 0x6c) = fVal4;
    fVal5 = *(float *)(arg1 + 100) + *(float *)(arg1 + 0x70);
    *(float *)(arg1 + 0x70) = fVal5;
    fVal6 = *(float *)(arg1 + 0x68) + *(float *)(arg1 + 0x74);
    *(float *)(arg1 + 0x58) = fVal5;
    iVal2 = *(int32_t *)(arg1 + 0x20);
    *(float *)(arg1 + 0x74) = fVal6;
    *(float *)(arg1 + 0x54) = fVal4;
    *(float *)(arg1 + 0x5c) = fVal6;
    *(float *)(arg1 + 0x7c) = *(float *)(arg1 + 0x78) + *(float *)(arg1 + 0x7c);
    *(uint32_t *)(iVal2 + 0x68) = *(uint32_t *)(arg1 + 0x54);
    *(uint32_t *)(iVal2 + 0x6c) = *(uint32_t *)(arg1 + 0x58);
    *(uint32_t *)(iVal2 + 0x70) = *(uint32_t *)(arg1 + 0x5c);
    PointLightObj_SetRange
              (*(uint32_t *)(arg1 + 0x24),*(uint32_t *)(arg1 + 0x20),arg1 + 0x28,
               *(uint32_t *)(arg1 + 0x7c));
    return;
  }
  if (iVal2 < *(int32_t *)(arg1 + 0x44) + -1) {
    *(float *)(arg1 + 0x60) =
         (*(float *)(iVal3 + (iVal2 + 1) * 0x14) - *fPtr1) / (float)(int32_t)fPtr1[3];
    *(float *)(arg1 + 100) = (fPtr1[6] - fPtr1[1]) / (float)(int32_t)fPtr1[3];
    *(float *)(arg1 + 0x68) = (fPtr1[7] - fPtr1[2]) / (float)(int32_t)fPtr1[3];
    *(float *)(arg1 + 0x78) = (fPtr1[9] - fPtr1[4]) / (float)(int32_t)fPtr1[3];
    *(float *)(arg1 + 0x6c) = *fPtr1;
    *(float *)(arg1 + 0x70) = fPtr1[1];
    *(float *)(arg1 + 0x74) = fPtr1[2];
    *(float *)(arg1 + 0x54) = *fPtr1;
    *(float *)(arg1 + 0x58) = fPtr1[1];
    *(float *)(arg1 + 0x5c) = fPtr1[2];
    fVal4 = fPtr1[4];
    *(int32_t *)(arg1 + 0x48) = iVal2 + 1;
    iVal2 = *(int32_t *)(arg1 + 0x20);
    *(float *)(arg1 + 0x7c) = fVal4;
    *(uint32_t *)(arg1 + 0x4c) = 0;
    *(uint8_t *)(arg1 + 0x50) = 0;
    *(uint32_t *)(iVal2 + 0x68) = *(uint32_t *)(arg1 + 0x54);
    *(uint32_t *)(iVal2 + 0x6c) = *(uint32_t *)(arg1 + 0x58);
    *(uint32_t *)(iVal2 + 0x70) = *(uint32_t *)(arg1 + 0x5c);
    PointLightObj_SetRange
              (*(uint32_t *)(arg1 + 0x24),*(uint32_t *)(arg1 + 0x20),arg1 + 0x28,
               *(uint32_t *)(arg1 + 0x7c));
    return;
  }
  if (fPtr1[3] == -NAN) {
    *(uint32_t *)(arg1 + 0x48) = 0;
    *(uint32_t *)(arg1 + 0x4c) = 0;
    *(uint8_t *)(arg1 + 0x50) = 1;
    return;
  }
  QTask_FindType(*(uint32_t *)(arg1 + 0x80));
  return;
}
