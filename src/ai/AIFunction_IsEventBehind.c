/*
 * Project I.G.I. (2000) - decompiled function 0044E860
 *
 * Name      : AIFunction_IsEventBehind
 * Module    : ai
 * Signature : uint32_t AIFunction_IsEventBehind(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFunction_IsEventBehind(uint32_t * param1)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint8_t ** uintPtrPtr4;
  uint8_t * localVar_20 [7];

  uintPtr1 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60));
  uintPtr2 = *(uint32_t **)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda60));
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      localVar_20[0] = (uint8_t *)0x0;
      localVar_20[2] = (uint8_t *)0x0;
      localVar_20[3] = (uint8_t *)0x0;
      localVar_20[4] = &globalData_00567c74;
      uintPtrPtr4 = localVar_20;
      for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
        *param1 = *uintPtrPtr4;
        uintPtrPtr4 = uintPtrPtr4 + 1;
        param1 = param1 + 1;
      }
      return 0;
    }
    if ((double)*(float *)(globalData_005bda58 + 0x88) *
        (*(double *)(uintPtr1 + 6) - *(double *)(globalData_005bda58 + 0x40)) +
        (double)*(float *)(globalData_005bda58 + 0x7c) *
        (*(double *)(uintPtr1 + 4) - *(double *)(globalData_005bda58 + 0x38)) +
        (double)*(float *)(globalData_005bda58 + 0x94) *
        (*(double *)(uintPtr1 + 8) - *(double *)(globalData_005bda58 + 0x48)) < 0.0) break;
    uintPtr1 = uintPtr2;
    uintPtr2 = (uint32_t *)*uintPtr2;
  }
  localVar_20[0] = (uint8_t *)0x1;
  localVar_20[2] = (uint8_t *)0x0;
  localVar_20[3] = (uint8_t *)0x3ff00000;
  localVar_20[4] = &globalData_00567c74;
  uintPtrPtr4 = localVar_20;
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *param1 = *uintPtrPtr4;
    uintPtrPtr4 = uintPtrPtr4 + 1;
    param1 = param1 + 1;
  }
  return 0;
}
