/*
 * Project I.G.I. (2000) - decompiled function 0044E860
 *
 * Name      : AIFunction_IsEventBehind
 * Module    : ai
 * Signature : uint32_t AIFunction_IsEventBehind(uint32_t *arg1)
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

uint32_t AIFunction_IsEventBehind(uint32_t *arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint8_t ** uPtrPtr4;
  uint8_t * local_20 [7];

  uPtr1 = (uint32_t *)*globalData_005bda60;
  uPtr2 = *(uint32_t **)*globalData_005bda60;
  while( true ) {
    if (uPtr2 == (uint32_t *)0x0) {
      local_20[0] = (uint8_t *)0x0;
      local_20[2] = (uint8_t *)0x0;
      local_20[3] = (uint8_t *)0x0;
      local_20[4] = &globalData_00567c74;
      uPtrPtr4 = local_20;
      for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
        *arg1 = *uPtrPtr4;
        uPtrPtr4 = uPtrPtr4 + 1;
        arg1 = arg1 + 1;
      }
      return;
    }
    if ((double)*(float *)(globalData_005bda58 + 0x88) *
        (*(double *)(uPtr1 + 6) - *(double *)(globalData_005bda58 + 0x40)) +
        (double)*(float *)(globalData_005bda58 + 0x7c) *
        (*(double *)(uPtr1 + 4) - *(double *)(globalData_005bda58 + 0x38)) +
        (double)*(float *)(globalData_005bda58 + 0x94) *
        (*(double *)(uPtr1 + 8) - *(double *)(globalData_005bda58 + 0x48)) < 0.0) break;
    uPtr1 = uPtr2;
    uPtr2 = (uint32_t *)*uPtr2;
  }
  local_20[0] = (uint8_t *)0x1;
  local_20[2] = (uint8_t *)0x0;
  local_20[3] = (uint8_t *)0x3ff00000;
  local_20[4] = &globalData_00567c74;
  uPtrPtr4 = local_20;
  for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
    *arg1 = *uPtrPtr4;
    uPtrPtr4 = uPtrPtr4 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
