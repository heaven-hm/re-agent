/*
 * Project I.G.I. (2000) - decompiled function 004A6C37
 *
 * Name      : Unresolved_004A6C37
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6C37(int32_t param1)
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

int32_t Unresolved_004A6C37(int32_t param1)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;

  intValue3 = 0;
  intValue2 = 0;
  intValue4 = 0;
  if (0 < globalData_00c321e0) {
    do {
      intValue1 = *(int32_t *)(globalData_00c311dc + intValue3 * 4);
      if ((intValue1 != 0) && ((*(uint32_t *)(intValue1 + 0xc) & 0x83) != 0)) {
        if (param1 == 1) {
          intValue1 = Unresolved_004A6B97(intValue1);
          if (intValue1 != -1) {
            intValue2 = intValue2 + 1;
          }
        }
        else if ((param1 == 0) && ((*(uint32_t *)(intValue1 + 0xc) & 2) != 0)) {
          intValue1 = Unresolved_004A6B97(intValue1);
          if (intValue1 == -1) {
            intValue4 = -1;
          }
        }
      }
      intValue3 = intValue3 + 1;
    } while (intValue3 < globalData_00c321e0);
  }
  if (param1 != 1) {
    intValue2 = intValue4;
  }
  return intValue2;
}
