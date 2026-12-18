/*
 * Project I.G.I. (2000) - decompiled function 004B1620
 *
 * Name      : File_ParseMode
 * Module    : core
 * Signature : int File_ParseMode(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int File_ParseMode(const char * text)
{
  uint8_t * mode = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t * bytePtr5;
  uint8_t ** uintPtrPtr6;
  bool byteValue7;

  intValue4 = 0;
  if (globalPointer_globalData_00546f04 != (uint8_t *)0x0) {
    uintPtrPtr6 = &globalPointer_globalData_00546f04;
    bytePtr5 = globalPointer_globalData_00546f04;
    do {
      bytePtr2 = mode;
      do {
        byteValue1 = *bytePtr2;
        byteValue7 = byteValue1 < *bytePtr5;
        if (byteValue1 != *bytePtr5) {
label_004b165f:
          intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004b1664;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr2[1];
        byteValue7 = byteValue1 < bytePtr5[1];
        if (byteValue1 != bytePtr5[1]) goto label_004b165f;
        bytePtr2 = bytePtr2 + 2;
        bytePtr5 = bytePtr5 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_004b1664:
      if (intValue3 == 0) {
        return (int)((&globalData_00534a70)[intValue4]);
      }
      bytePtr5 = uintPtrPtr6[1];
      uintPtrPtr6 = uintPtrPtr6 + 1;
      intValue4 = intValue4 + 1;
    } while (bytePtr5 != (uint8_t *)0x0);
  }
  return (int)(0);

}
