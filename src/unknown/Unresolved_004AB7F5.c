/*
 * Project I.G.I. (2000) - decompiled function 004AB7F5
 *
 * Name      : Unresolved_004AB7F5
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB7F5(uint8_t *arg1, uint32_t *arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AB7F5(uint8_t *arg1, uint32_t *arg2, uint32_t *arg3)
{
  uint8_t ** uPtrPtr1;
  uint32_t uVal2;

  uPtrPtr1 = &globalPointer_LOOP_005446b0;
  while ((arg1 <= uPtrPtr1[4] || (uPtrPtr1[5] <= arg1))) {
    uPtrPtr1 = (uint8_t **)*uPtrPtr1;
    if (uPtrPtr1 == &globalPointer_LOOP_005446b0) {
      return 0;
    }
  }
  if (((uint32_t)arg1 & 0xf) != 0) {
    return 0;
  }
  if (((uint32_t)arg1 & 0xfff) < 0x100) {
    return 0;
  }
  *arg2 = uPtrPtr1;
  uVal2 = (uint32_t)arg1 & 0xfffff000;
  *arg3 = uVal2;
  return ((int32_t)(arg1 + (-0x100 - uVal2)) >> 4) + 8 + uVal2;
}
