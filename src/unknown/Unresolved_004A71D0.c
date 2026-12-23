/*
 * Project I.G.I. (2000) - decompiled function 004A71D0
 *
 * Name      : Unresolved_004A71D0
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A71D0(char * param1)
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

uint32_t Unresolved_004A71D0(char * param1)
{
  char charValue1;
  char charValue2;
  int32_t intValue3;
  uint32_t uintValue4;

  intValue3 = Unresolved_004A9FC1((int32_t)*param1);
  if (intValue3 != 0x65) {
    do {
      param1 = param1 + 1;
      if (globalData_0054427c < 2) {
        uintValue4 = (uint8_t)globalPointer_globalData_00544070[*param1 * 2] & 4;
      }
      else {
        uintValue4 = Crt_CharIsType((int32_t)*param1,4);
      }
    } while (uintValue4 != 0);
  }
  charValue2 = *param1;
  *param1 = globalData_00544280;
  do {
    param1 = param1 + 1;
    charValue1 = *param1;
    *param1 = charValue2;
    charValue2 = charValue1;
  } while (*param1 != '\0');
  return 0;
}
