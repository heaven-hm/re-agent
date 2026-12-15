/*
 * Project I.G.I. (2000) - decompiled function 004A6C37
 *
 * Name      : Unresolved_004A6C37
 * Module    : unknown
 * Signature : int32_t Unresolved_004A6C37(int32_t arg1)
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

int32_t Unresolved_004A6C37(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;

  iVal3 = 0;
  iVal2 = 0;
  iVal4 = 0;
  if (0 < globalData_00c321e0) {
    do {
      iVal1 = *(int32_t *)(globalData_00c311dc + iVal3 * 4);
      if ((iVal1 != 0) && ((*(uint32_t *)(iVal1 + 0xc) & 0x83) != 0)) {
        if (arg1 == 1) {
          iVal1 = Unresolved_004A6B97(iVal1);
          if (iVal1 != -1) {
            iVal2 = iVal2 + 1;
          }
        }
        else if ((arg1 == 0) && ((*(uint32_t *)(iVal1 + 0xc) & 2) != 0)) {
          iVal1 = Unresolved_004A6B97(iVal1);
          if (iVal1 == -1) {
            iVal4 = -1;
          }
        }
      }
      iVal3 = iVal3 + 1;
    } while (iVal3 < globalData_00c321e0);
  }
  if (arg1 != 1) {
    iVal2 = iVal4;
  }
  return iVal2;
}
