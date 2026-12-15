/*
 * Project I.G.I. (2000) - decompiled function 0044D850
 *
 * Name      : AIEvent_GetPos
 * Module    : ai
 * Signature : void AIEvent_GetPos(int32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIEvent_GetPos(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  if (*(int32_t *)*globalData_005bda60 != 0) {
    pointerValue2 = (int32_t *)*globalData_005bda60 + 4;
    for (integerValue1 = 6; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
      *parameter1 = *pointerValue2;
      pointerValue2 = pointerValue2 + 1;
      parameter1 = parameter1 + 1;
    }
  }
  return;
}
