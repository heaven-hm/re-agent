/*
 * Project I.G.I. (2000) - decompiled function 004B13A0
 *
 * Name      : Alias_Remove
 * Module    : misc
 * Signature : void Alias_Remove(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Alias_Remove(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t *bytePointer5;
  uint8_t *bytePointer6;
  bool byteValue7;

  integerValue4 = 0;
  bytePointer6 = &globalData_00942330;
  do {
    if (*(int32_t *)(bytePointer6 + 0x90) != 0) {
      bytePointer2 = bytePointer6;
      bytePointer5 = parameter1;
      do {
        byteValue1 = *bytePointer2;
        byteValue7 = byteValue1 < *bytePointer5;
        if (byteValue1 != *bytePointer5) {
label_004b13e1:
          integerValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004b13e6;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer2[1];
        byteValue7 = byteValue1 < bytePointer5[1];
        if (byteValue1 != bytePointer5[1]) goto label_004b13e1;
        bytePointer2 = bytePointer2 + 2;
        bytePointer5 = bytePointer5 + 2;
      } while (byteValue1 != 0);
      integerValue3 = 0;
label_004b13e6:
      if (integerValue3 == 0) {
        (&globalData_009423c0)[integerValue4 * 0x25] = 0;
        return;
      }
    }
    bytePointer6 = bytePointer6 + 0x94;
    integerValue4 = integerValue4 + 1;
    if (0x9435af < (int32_t)bytePointer6) {
      return;
    }
  } while( true );
}
