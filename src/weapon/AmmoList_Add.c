/*
 * Project I.G.I. (2000) - decompiled function 0047CE00
 *
 * Name      : AmmoList_Add
 * Module    : weapon
 * Signature : void AmmoList_Add(int32_t *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void AmmoList_Add(int32_t *parameter1,int32_t parameter2,int32_t parameter3)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;

  integerValue4 = 0;
  integerValue1 = *parameter1;
  if (0 < integerValue1) {
    pointerValue3 = parameter1 + 1;
    do {
      if (*pointerValue3 == parameter2) {
        if (pointerValue3 != (int32_t *)0x0) {
          pointerValue2 = pointerValue3 + 1;
          *pointerValue2 = pointerValue3[1] + parameter3;
          goto label_0047ce38;
        }
        break;
      }
      integerValue4 = integerValue4 + 1;
      pointerValue3 = pointerValue3 + 3;
    } while (integerValue4 < integerValue1);
  }
  pointerValue3 = parameter1 + integerValue1 * 3 + 1;
  pointerValue2 = pointerValue3 + 1;
  *pointerValue3 = parameter2;
  *pointerValue2 = parameter3;
  *parameter1 = *parameter1 + 1;
label_0047ce38:
  if (pointerValue3[2] != -1) {
    if (*pointerValue2 < 0) {
      *pointerValue2 = 0;
      return;
    }
    if (pointerValue3[2] < *pointerValue2) {
      *pointerValue2 = pointerValue3[2];
    }
  }
  return;
}
