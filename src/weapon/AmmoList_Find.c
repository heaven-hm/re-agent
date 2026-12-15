/*
 * Project I.G.I. (2000) - decompiled function 0047CEE0
 *
 * Name      : AmmoList_Find
 * Module    : weapon
 * Signature : int32_t * AmmoList_Find(int32_t *parameter1,int32_t parameter2)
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

int32_t * AmmoList_Find(int32_t *parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t integerValue2;

  integerValue2 = 0;
  pointerValue1 = (int32_t *)0x0;
  if (0 < *parameter1) {
    pointerValue1 = parameter1 + 1;
    while (*pointerValue1 != parameter2) {
      integerValue2 = integerValue2 + 1;
      pointerValue1 = pointerValue1 + 3;
      if (*parameter1 <= integerValue2) {
        return (int32_t *)0x0;
      }
    }
  }
  return pointerValue1;
}
