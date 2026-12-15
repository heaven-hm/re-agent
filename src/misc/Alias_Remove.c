/*
 * Project I.G.I. (2000) - decompiled function 004B13A0
 *
 * Name      : Alias_Remove
 * Module    : misc
 * Signature : uint32_t Alias_Remove(uint8_t *arg1)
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

uint32_t Alias_Remove(uint8_t *arg1)
{
  uint8_t bVal1;
  uint8_t * bPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint8_t * bPtr5;
  uint8_t * bPtr6;
  bool bVal7;

  iVal4 = 0;
  bPtr6 = &globalData_00942330;
  do {
    if (*(int32_t *)(bPtr6 + 0x90) != 0) {
      bPtr2 = bPtr6;
      bPtr5 = arg1;
      do {
        bVal1 = *bPtr2;
        bVal7 = bVal1 < *bPtr5;
        if (bVal1 != *bPtr5) {
label_004b13e1:
          iVal3 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
          goto label_004b13e6;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr2[1];
        bVal7 = bVal1 < bPtr5[1];
        if (bVal1 != bPtr5[1]) goto label_004b13e1;
        bPtr2 = bPtr2 + 2;
        bPtr5 = bPtr5 + 2;
      } while (bVal1 != 0);
      iVal3 = 0;
label_004b13e6:
      if (iVal3 == 0) {
        (&globalData_009423c0)[iVal4 * 0x25] = 0;
        return;
      }
    }
    bPtr6 = bPtr6 + 0x94;
    iVal4 = iVal4 + 1;
    if (0x9435af < (int32_t)bPtr6) {
      return;
    }
  } while( true );
}
