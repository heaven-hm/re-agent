/*
 * Project I.G.I. (2000) - decompiled function 004B13A0
 *
 * Name      : Alias_Remove
 * Module    : misc
 * Signature : void Alias_Remove(const char * arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Alias_Remove(const char * arg1)
{
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(arg1));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  int32_t intValue4;
  uint8_t * bytePtr5;
  uint8_t * bytePtr6;
  bool byteValue7;

  intValue4 = 0;
  bytePtr6 = &globalData_00942330;
  do {
    if (*(int32_t *)(bytePtr6 + 0x90) != 0) {
      bytePtr2 = bytePtr6;
      bytePtr5 = name;
      do {
        byteValue1 = *bytePtr2;
        byteValue7 = byteValue1 < *bytePtr5;
        if (byteValue1 != *bytePtr5) {
label_004b13e1:
          intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004b13e6;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr2[1];
        byteValue7 = byteValue1 < bytePtr5[1];
        if (byteValue1 != bytePtr5[1]) goto label_004b13e1;
        bytePtr2 = bytePtr2 + 2;
        bytePtr5 = bytePtr5 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_004b13e6:
      if (intValue3 == 0) {
        (&globalData_009423c0)[intValue4 * 0x25] = 0;
        return;
      }
    }
    bytePtr6 = bytePtr6 + 0x94;
    intValue4 = intValue4 + 1;
    if (0x9435af < (int32_t)bytePtr6) {
      return;
    }
  } while( true );

}
