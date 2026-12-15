/*
 * Project I.G.I. (2000) - decompiled function 004AB7F5
 *
 * Name      : Unresolved_004AB7F5
 * Module    : unknown
 * Signature : int32_t Unresolved_004AB7F5(uint8_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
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

int32_t Unresolved_004AB7F5(uint8_t *parameter1,uint32_t *parameter2,uint32_t *parameter3)
{
  uint8_t **unsignedPointerPointer1;
  uint32_t unsignedValue2;

  unsignedPointerPointer1 = &globalPointer_LOOP_005446b0;
  while ((parameter1 <= unsignedPointerPointer1[4] || (unsignedPointerPointer1[5] <= parameter1))) {
    unsignedPointerPointer1 = (uint8_t **)*unsignedPointerPointer1;
    if (unsignedPointerPointer1 == &globalPointer_LOOP_005446b0) {
      return 0;
    }
  }
  if (((uint32_t)parameter1 & 0xf) != 0) {
    return 0;
  }
  if (((uint32_t)parameter1 & 0xfff) < 0x100) {
    return 0;
  }
  *parameter2 = unsignedPointerPointer1;
  unsignedValue2 = (uint32_t)parameter1 & 0xfffff000;
  *parameter3 = unsignedValue2;
  return ((int32_t)(parameter1 + (-0x100 - unsignedValue2)) >> 4) + 8 + unsignedValue2;
}
