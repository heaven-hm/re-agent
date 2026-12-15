/*
 * Project I.G.I. (2000) - decompiled function 0045FCD0
 *
 * Name      : Human_GetHumanCameraInfoHandler
 * Module    : human
 * Signature : void Human_GetHumanCameraInfoHandler(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetHumanCameraInfoHandler(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;

  integerValue1 = *(int32_t *)(parameter1 + 0x4ec);
  HumanView_GetEye(parameter2,integerValue1);
  HumanView_GetMatrix(parameter2 + 6,*(uint32_t *)(parameter1 + 0x4ec));
  parameter2[0x10] = *(uint32_t *)(integerValue1 + 0x1e4);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x78);
  unsignedPointer4 = parameter2 + 0x11;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  parameter2[0x1b] = *(uint32_t *)(integerValue1 + 0x1e8);
  parameter2[0x1c] = *(uint32_t *)(parameter1 + 0x4f0);
  if (*(char *)(integerValue1 + 0x13a) != '\0') {
    unsignedPointer3 = (uint32_t *)(integerValue1 + 0x140);
    unsignedPointer4 = parameter2;
    for (integerValue2 = 6; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *unsignedPointer3;
      unsignedPointer3 = unsignedPointer3 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
    }
    unsignedPointer3 = (uint32_t *)(integerValue1 + 0x158);
    unsignedPointer4 = parameter2 + 6;
    for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      *unsignedPointer4 = *unsignedPointer3;
      unsignedPointer3 = unsignedPointer3 + 1;
      unsignedPointer4 = unsignedPointer4 + 1;
    }
    parameter2[0x1c] = 4;
  }
  if ((*(float *)(parameter1 + 0x1fc) != 0.0) && (*(float *)(parameter1 + 0x15c) == 0.0)) {
    *(uint8_t *)(parameter1 + 0x4f4) = *(uint8_t *)(parameter1 + 0x4f4) ^ 1;
  }
  if (*(char *)(parameter1 + 0x4f4) != '\0') {
    parameter2[0x1c] = 2;
  }
  return;
}
