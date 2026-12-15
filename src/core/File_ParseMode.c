/*
 * Project I.G.I. (2000) - decompiled function 004B1620
 *
 * Name      : File_ParseMode
 * Module    : core
 * Signature : uint32_t File_ParseMode(uint8_t *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t File_ParseMode(uint8_t *arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t * bPtr5;
  uint8_t ** uPtrPtr6;
  bool bVal7;

  iVal4 = 0;
  if (globalPointer_globalData_00546f04 != (uint8_t *)0x0) {
    uPtrPtr6 = &globalPointer_globalData_00546f04;
    bPtr5 = globalPointer_globalData_00546f04;
    do {
      bPtr2 = arg1;
      do {
        bVal1 = *bPtr2;
        bVal7 = bVal1 < *bPtr5;
        if (bVal1 != *bPtr5) {
label_004b165f:
          iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
          goto label_004b1664;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr2[1];
        bVal7 = bVal1 < bPtr5[1];
        if (bVal1 != bPtr5[1]) goto label_004b165f;
        bPtr2 = bPtr2 + 2;
        bPtr5 = bPtr5 + 2;
      } while (bVal1 != 0);
      iVal3 = 0;
label_004b1664:
      if (iVal3 == 0) {
        return (&globalData_00534a70)[iVal4];
      }
      bPtr5 = uPtrPtr6[1];
      uPtrPtr6 = uPtrPtr6 + 1;
      iVal4 = iVal4 + 1;
    } while (bPtr5 != (uint8_t *)0x0);
  }
  return 0;
}
