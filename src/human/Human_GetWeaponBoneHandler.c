/*
 * Project I.G.I. (2000) - decompiled function 004600C0
 *
 * Name      : Human_GetWeaponBoneHandler
 * Module    : human
 * Signature : void Human_GetWeaponBoneHandler(Human * human, HumanBoneMsg * msg)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetWeaponBoneHandler(Human * human, HumanBoneMsg * msg)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(human));
  int32_t * param2 = (int32_t *)igi_ptr((uintptr_t)(msg));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t * ptrVal6;

  intValue4 = *(int32_t *)(param1 + 0x4ec);
  if ((*param2 == 0) || (*(char *)(intValue4 + 0xd9) == '\0')) {
    intValue4 = *(int32_t *)(param1 + 0x70);
    floatValue1 = *(float *)(intValue4 + 0xb74);
    floatValue2 = *(float *)(intValue4 + 0xb78);
    *(double *)(param2 + 2) =
         (double)(*(float *)(intValue4 + 0xb70) + (float)*(double *)(param1 + 0x20));
    *(double *)(param2 + 4) = (double)(floatValue1 + (float)*(double *)(param1 + 0x28));
    *(double *)(param2 + 6) = (double)(floatValue2 + (float)*(double *)(param1 + 0x30));
    ptrVal5 = (int32_t *)(*(int32_t *)(param1 + 0x70) + 0xb7c);
    ptrVal6 = param2 + 8;
    for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
      *ptrVal6 = *ptrVal5;
      ptrVal5 = ptrVal5 + 1;
      ptrVal6 = ptrVal6 + 1;
    }
    *param2 = 0;
    return;
  }
  intValue3 = *(int32_t *)(intValue4 + 0x70);
  floatValue1 = *(float *)(intValue3 + 0x1a8);
  floatValue2 = *(float *)(intValue3 + 0x1ac);
  *(double *)(param2 + 2) = (double)(*(float *)(intValue3 + 0x1a4) + (float)*(double *)(intValue4 + 0x20));
  *(double *)(param2 + 4) = (double)(floatValue1 + (float)*(double *)(intValue4 + 0x28));
  *(double *)(param2 + 6) = (double)(floatValue2 + (float)*(double *)(intValue4 + 0x30));
  ptrVal5 = (int32_t *)(*(int32_t *)(intValue4 + 0x70) + 0x1b0);
  ptrVal6 = param2 + 8;
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *ptrVal6 = *ptrVal5;
    ptrVal5 = ptrVal5 + 1;
    ptrVal6 = ptrVal6 + 1;
  }
  return;

}
