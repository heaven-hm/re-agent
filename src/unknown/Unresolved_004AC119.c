/*
 * Project I.G.I. (2000) - decompiled function 004AC119
 *
 * Name      : Unresolved_004AC119
 * Module    : unknown
 * Signature : int32_t Unresolved_004AC119(void)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AC119(void)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue1 = Unresolved_004A6C2E();
  if (globalData_009360a4 == '\0') {
    return intValue1;
  }
  intValue3 = 0;
  intValue1 = 3;
  if (3 < globalData_00c321e0) {
    do {
      intValue2 = *(int32_t *)(globalData_00c311dc + intValue1 * 4);
      if (intValue2 != 0) {
        if ((*(uint8_t *)(intValue2 + 0xc) & 0x83) != 0) {
          intValue2 = Crt_FileClose(intValue2);
          if (intValue2 != -1) {
            intValue3 = intValue3 + 1;
          }
        }
        if (0x13 < intValue1) {
          crt_free((void *)(uintptr_t)(*(uint32_t *)(globalData_00c311dc + intValue1 * 4)));
          *(uint32_t *)(globalData_00c311dc + intValue1 * 4) = 0;
        }
      }
      intValue1 = intValue1 + 1;
    } while (intValue1 < globalData_00c321e0);
  }
  return intValue3;
}
