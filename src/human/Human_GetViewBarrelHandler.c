/*
 * Project I.G.I. (2000) - decompiled function 004601A0
 *
 * Name      : Human_GetViewBarrelHandler
 * Module    : human
 * Signature : void Human_GetViewBarrelHandler(int32_t parameter1,double *parameter2)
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

void Human_GetViewBarrelHandler(int32_t parameter1,double *parameter2)
{
  int32_t integerValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  double *doublePointer6;

  integerValue1 = *(int32_t *)(parameter1 + 0x4ec);
  if (*(char *)(integerValue1 + 0xd9) != '\0') {
    integerValue4 = *(int32_t *)(integerValue1 + 0x70);
    floatValue2 = *(float *)(integerValue4 + 0x1aec);
    floatValue3 = *(float *)(integerValue4 + 0x1af0);
    *parameter2 = (double)(*(float *)(integerValue4 + 0x1ae8) + (float)*(double *)(integerValue1 + 0x20));
    parameter2[1] = (double)(floatValue2 + (float)*(double *)(integerValue1 + 0x28));
    parameter2[2] = (double)(floatValue3 + (float)*(double *)(integerValue1 + 0x30));
    unsignedPointer5 = (uint32_t *)(*(int32_t *)(integerValue1 + 0x70) + 0x1af4);
    doublePointer6 = parameter2 + 3;
    for (integerValue4 = 10; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *(uint32_t *)doublePointer6 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      doublePointer6 = (double *)((int32_t)doublePointer6 + 4);
    }
  }
  return;
}
