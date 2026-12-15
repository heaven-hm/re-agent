/*
 * Project I.G.I. (2000) - decompiled function 004600C0
 *
 * Name      : Human_GetWeaponBoneHandler
 * Module    : human
 * Signature : void Human_GetWeaponBoneHandler(int32_t parameter1,int32_t *parameter2)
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

void Human_GetWeaponBoneHandler(int32_t parameter1,int32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t *pointerValue6;

  integerValue4 = *(int32_t *)(parameter1 + 0x4ec);
  if ((*parameter2 == 0) || (*(char *)(integerValue4 + 0xd9) == '\0')) {
    integerValue4 = *(int32_t *)(parameter1 + 0x70);
    floatValue1 = *(float *)(integerValue4 + 0xb74);
    floatValue2 = *(float *)(integerValue4 + 0xb78);
    *(double *)(parameter2 + 2) =
         (double)(*(float *)(integerValue4 + 0xb70) + (float)*(double *)(parameter1 + 0x20));
    *(double *)(parameter2 + 4) = (double)(floatValue1 + (float)*(double *)(parameter1 + 0x28));
    *(double *)(parameter2 + 6) = (double)(floatValue2 + (float)*(double *)(parameter1 + 0x30));
    pointerValue5 = (int32_t *)(*(int32_t *)(parameter1 + 0x70) + 0xb7c);
    pointerValue6 = parameter2 + 8;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *pointerValue6 = *pointerValue5;
      pointerValue5 = pointerValue5 + 1;
      pointerValue6 = pointerValue6 + 1;
    }
    *parameter2 = 0;
    return;
  }
  integerValue3 = *(int32_t *)(integerValue4 + 0x70);
  floatValue1 = *(float *)(integerValue3 + 0x1a8);
  floatValue2 = *(float *)(integerValue3 + 0x1ac);
  *(double *)(parameter2 + 2) = (double)(*(float *)(integerValue3 + 0x1a4) + (float)*(double *)(integerValue4 + 0x20));
  *(double *)(parameter2 + 4) = (double)(floatValue1 + (float)*(double *)(integerValue4 + 0x28));
  *(double *)(parameter2 + 6) = (double)(floatValue2 + (float)*(double *)(integerValue4 + 0x30));
  pointerValue5 = (int32_t *)(*(int32_t *)(integerValue4 + 0x70) + 0x1b0);
  pointerValue6 = parameter2 + 8;
  for (integerValue3 = 10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *pointerValue6 = *pointerValue5;
    pointerValue5 = pointerValue5 + 1;
    pointerValue6 = pointerValue6 + 1;
  }
  return;
}
