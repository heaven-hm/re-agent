/*
 * Project I.G.I. (2000) - decompiled function 004AB7F5
 *
 * Name      : Unresolved_004AB7F5
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB7F5(uint8_t * param1, uint32_t * param2, uint32_t * param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AB7F5(uint8_t * param1, uint32_t * param2, uint32_t * param3)
{
  uint8_t ** uintPtrPtr1;
  uint32_t uintValue2;

  uintPtrPtr1 = &globalPointer_LOOP_005446b0;
  while ((param1 <= uintPtrPtr1[4] || (uintPtrPtr1[5] <= param1))) {
    uintPtrPtr1 = (uint8_t **)*uintPtrPtr1;
    if (uintPtrPtr1 == &globalPointer_LOOP_005446b0) {
      return 0;
    }
  }
  if (((uint32_t)param1 & 0xf) != 0) {
    return 0;
  }
  if (((uint32_t)param1 & 0xfff) < 0x100) {
    return 0;
  }
  *param2 = uintPtrPtr1;
  uintValue2 = (uint32_t)param1 & 0xfffff000;
  *param3 = uintValue2;
  return ((int32_t)(param1 + (-0x100 - uintValue2)) >> 4) + 8 + uintValue2;
}
