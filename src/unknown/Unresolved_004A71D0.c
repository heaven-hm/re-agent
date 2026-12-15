/*
 * Project I.G.I. (2000) - decompiled function 004A71D0
 *
 * Name      : Unresolved_004A71D0
 * Module    : unknown
 * Signature : void Unresolved_004A71D0(char *parameter1)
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

void Unresolved_004A71D0(char *parameter1)
{
  char characterValue1;
  char characterValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  integerValue3 = Unresolved_004A9FC1((int32_t)*parameter1);
  if (integerValue3 != 0x65) {
    do {
      parameter1 = parameter1 + 1;
      if (globalData_0054427c < 2) {
        unsignedValue4 = (uint8_t)globalPointer_globalData_00544070[*parameter1 * 2] & 4;
      }
      else {
        unsignedValue4 = Unresolved_004A7F2A((int32_t)*parameter1,4);
      }
    } while (unsignedValue4 != 0);
  }
  characterValue2 = *parameter1;
  *parameter1 = globalData_00544280;
  do {
    parameter1 = parameter1 + 1;
    characterValue1 = *parameter1;
    *parameter1 = characterValue2;
    characterValue2 = characterValue1;
  } while (*parameter1 != '\0');
  return;
}
