/*
 * Project I.G.I. (2000) - decompiled function 004F1110
 *
 * Name      : Level_ClearTaskIdTree
 * Module    : core
 * Signature : void Level_ClearTaskIdTree(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_ClearTaskIdTree(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  integerValue1 = Task_GetId(parameter1);
  if (-1 < integerValue1) {
    Level_ClearTaskId(integerValue1);
  }
  pointerValue2 = *(int32_t **)(parameter1 + 8);
  if ((*pointerValue2 != 0) && (pointerValue2 != (int32_t *)0x0)) {
    while( true ) {
      Level_ClearTaskIdTree(pointerValue2);
      pointerValue2 = (int32_t *)*pointerValue2;
      if (pointerValue2 == (int32_t *)0x0) break;
      if (*pointerValue2 == 0) {
        return;
      }
      if (pointerValue2 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
