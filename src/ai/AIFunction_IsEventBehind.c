/*
 * Project I.G.I. (2000) - decompiled function 0044E860
 *
 * Name      : AIFunction_IsEventBehind
 * Module    : ai
 * Signature : void AIFunction_IsEventBehind(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFunction_IsEventBehind(uint32_t *parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;
  uint8_t **unsignedPointerPointer4;
  uint8_t *localValue_20 [7];

  unsignedPointer1 = (uint32_t *)*globalData_005bda60;
  unsignedPointer2 = *(uint32_t **)*globalData_005bda60;
  while( true ) {
    if (unsignedPointer2 == (uint32_t *)0x0) {
      localValue_20[0] = (uint8_t *)0x0;
      localValue_20[2] = (uint8_t *)0x0;
      localValue_20[3] = (uint8_t *)0x0;
      localValue_20[4] = &globalData_00567c74;
      unsignedPointerPointer4 = localValue_20;
      for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *parameter1 = *unsignedPointerPointer4;
        unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
        parameter1 = parameter1 + 1;
      }
      return;
    }
    if ((double)*(float *)(globalData_005bda58 + 0x88) *
        (*(double *)(unsignedPointer1 + 6) - *(double *)(globalData_005bda58 + 0x40)) +
        (double)*(float *)(globalData_005bda58 + 0x7c) *
        (*(double *)(unsignedPointer1 + 4) - *(double *)(globalData_005bda58 + 0x38)) +
        (double)*(float *)(globalData_005bda58 + 0x94) *
        (*(double *)(unsignedPointer1 + 8) - *(double *)(globalData_005bda58 + 0x48)) < 0.0) break;
    unsignedPointer1 = unsignedPointer2;
    unsignedPointer2 = (uint32_t *)*unsignedPointer2;
  }
  localValue_20[0] = (uint8_t *)0x1;
  localValue_20[2] = (uint8_t *)0x0;
  localValue_20[3] = (uint8_t *)0x3ff00000;
  localValue_20[4] = &globalData_00567c74;
  unsignedPointerPointer4 = localValue_20;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *unsignedPointerPointer4;
    unsignedPointerPointer4 = unsignedPointerPointer4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
