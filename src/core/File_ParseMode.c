/*
 * Project I.G.I. (2000) - decompiled function 004B1620
 *
 * Name      : File_ParseMode
 * Module    : core
 * Signature : uint32_t File_ParseMode(uint8_t *parameter1)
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

uint32_t File_ParseMode(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t *bytePointer5;
  uint8_t **unsignedPointerPointer6;
  bool byteValue7;

  integerValue4 = 0;
  if (globalPointer_globalData_00546f04 != (uint8_t *)0x0) {
    unsignedPointerPointer6 = &globalPointer_globalData_00546f04;
    bytePointer5 = globalPointer_globalData_00546f04;
    do {
      bytePointer2 = parameter1;
      do {
        byteValue1 = *bytePointer2;
        byteValue7 = byteValue1 < *bytePointer5;
        if (byteValue1 != *bytePointer5) {
label_004b165f:
          integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004b1664;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer2[1];
        byteValue7 = byteValue1 < bytePointer5[1];
        if (byteValue1 != bytePointer5[1]) goto label_004b165f;
        bytePointer2 = bytePointer2 + 2;
        bytePointer5 = bytePointer5 + 2;
      } while (byteValue1 != 0);
      integerValue3 = 0;
label_004b1664:
      if (integerValue3 == 0) {
        return (&globalData_00534a70)[integerValue4];
      }
      bytePointer5 = unsignedPointerPointer6[1];
      unsignedPointerPointer6 = unsignedPointerPointer6 + 1;
      integerValue4 = integerValue4 + 1;
    } while (bytePointer5 != (uint8_t *)0x0);
  }
  return 0;
}
