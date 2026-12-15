/*
 * Project I.G.I. (2000) - decompiled function 004A6C37
 *
 * Name      : Unresolved_004A6C37
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6C37(int32_t parameter1)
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

int32_t Unresolved_004A6C37(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;

  integerValue3 = 0;
  integerValue2 = 0;
  integerValue4 = 0;
  if (0 < globalData_00c321e0) {
    do {
      integerValue1 = *(int32_t *)(globalData_00c311dc + integerValue3 * 4);
      if ((integerValue1 != 0) && ((*(uint32_t *)(integerValue1 + 0xc) & 0x83) != 0)) {
        if (parameter1 == 1) {
          integerValue1 = Unresolved_004A6B97(integerValue1);
          if (integerValue1 != -1) {
            integerValue2 = integerValue2 + 1;
          }
        }
        else if ((parameter1 == 0) && ((*(uint32_t *)(integerValue1 + 0xc) & 2) != 0)) {
          integerValue1 = Unresolved_004A6B97(integerValue1);
          if (integerValue1 == -1) {
            integerValue4 = -1;
          }
        }
      }
      integerValue3 = integerValue3 + 1;
    } while (integerValue3 < globalData_00c321e0);
  }
  if (parameter1 != 1) {
    integerValue2 = integerValue4;
  }
  return integerValue2;
}
