/*
 * Project I.G.I. (2000) - decompiled function 004601A0
 *
 * Name      : Human_GetViewBarrelHandler
 * Module    : human
 * Signature : void Human_GetViewBarrelHandler(Human * human, double * out)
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

void Human_GetViewBarrelHandler(Human * human, double * out)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(human));
  double * param2 = (double *)igi_ptr((uintptr_t)(out));
  int32_t intValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  uint32_t * uintPtr5;
  double * doublePtr6;

  intValue1 = *(int32_t *)(param1 + 0x4ec);
  if (*(char *)(intValue1 + 0xd9) != '\0') {
    intValue4 = *(int32_t *)(intValue1 + 0x70);
    floatValue2 = *(float *)(intValue4 + 0x1aec);
    floatValue3 = *(float *)(intValue4 + 0x1af0);
    *param2 = (double)(*(float *)(intValue4 + 0x1ae8) + (float)*(double *)(intValue1 + 0x20));
    param2[1] = (double)(floatValue2 + (float)*(double *)(intValue1 + 0x28));
    param2[2] = (double)(floatValue3 + (float)*(double *)(intValue1 + 0x30));
    uintPtr5 = (uint32_t *)(*(int32_t *)(intValue1 + 0x70) + 0x1af4);
    doublePtr6 = param2 + 3;
    for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
      *(uint32_t *)doublePtr6 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      doublePtr6 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr6 + 4));
    }
  }
  return;

}
