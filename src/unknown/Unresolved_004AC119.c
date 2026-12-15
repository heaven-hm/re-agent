/*
 * Project I.G.I. (2000) - decompiled function 004AC119
 *
 * Name      : Unresolved_004AC119
 * Module    : unknown
 * Signature : int32_t Unresolved_004AC119(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AC119(void)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal1 = Unresolved_004A6C2E();
  if (globalData_009360a4 == '\0') {
    return iVal1;
  }
  iVal3 = 0;
  iVal1 = 3;
  if (3 < globalData_00c321e0) {
    do {
      iVal2 = *(int32_t *)(globalData_00c311dc + iVal1 * 4);
      if (iVal2 != 0) {
        if ((*(uint8_t *)(iVal2 + 0xc) & 0x83) != 0) {
          iVal2 = Unresolved_004A5234(iVal2);
          if (iVal2 != -1) {
            iVal3 = iVal3 + 1;
          }
        }
        if (0x13 < iVal1) {
          crt_free(*(uint32_t *)(globalData_00c311dc + iVal1 * 4));
          *(uint32_t *)(globalData_00c311dc + iVal1 * 4) = 0;
        }
      }
      iVal1 = iVal1 + 1;
    } while (iVal1 < globalData_00c321e0);
  }
  return iVal3;
}
