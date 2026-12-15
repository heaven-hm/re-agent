/*
 * Project I.G.I. (2000) - decompiled function 004AC825
 *
 * Name      : Unresolved_004AC825
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC825(int32_t parameter1,int32_t parameter2)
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

uint32_t Unresolved_004AC825(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint8_t byteValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  uint32_t localValue_8;

  localValue_8 = 0;
  unsignedPointer1 = (uint32_t *)(parameter1 + (parameter2 / 0x20) * 4);
  byteValue3 = 0x1f - (char)(parameter2 % 0x20);
  if (((*unsignedPointer1 & 1 << (byteValue3 & 0x1f)) != 0) &&
     (integerValue2 = Unresolved_004AC786(parameter1,parameter2 + 1), integerValue2 == 0)) {
    localValue_8 = Unresolved_004AC7CF(parameter1,parameter2 + -1);
  }
  *unsignedPointer1 = *unsignedPointer1 & -1 << (byteValue3 & 0x1f);
  integerValue2 = parameter2 / 0x20 + 1;
  if (integerValue2 < 3) {
    unsignedPointer5 = (uint32_t *)(parameter1 + integerValue2 * 4);
    for (integerValue4 = 3 - integerValue2; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer5 = 0;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
  }
  return localValue_8;
}
