/*
 * Project I.G.I. (2000) - decompiled function 004A528A
 *
 * Name      : Unresolved_004A528A
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A528A(uint32_t *parameter1)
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

uint32_t Unresolved_004A528A(uint32_t *parameter1)
{
  int32_t *pointerValue1;
  uint8_t byteValue2;
  uint32_t unsignedValue3;

  pointerValue1 = parameter1 + 1;
  *pointerValue1 = *pointerValue1 + -1;
  if (*pointerValue1 < 0) {
    unsignedValue3 = Unresolved_004A6CA4(parameter1);
    return unsignedValue3;
  }
  byteValue2 = *(uint8_t *)*parameter1;
  *parameter1 = (uint8_t *)*parameter1 + 1;
  return (uint32_t)byteValue2;
}
