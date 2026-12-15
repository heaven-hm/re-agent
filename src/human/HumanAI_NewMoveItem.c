/*
 * Project I.G.I. (2000) - decompiled function 00452080
 *
 * Name      : HumanAI_NewMoveItem
 * Module    : human
 * Signature : int32_t * HumanAI_NewMoveItem(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

int32_t * HumanAI_NewMoveItem(int32_t parameter1)
{
  int32_t *pointerValue1;

  pointerValue1 = globalData_0058a9c8;
  if (*globalData_0058a9c8 == 0) {
    return (int32_t *)0x0;
  }
  List_Remove(globalData_0058a9c8);
  pointerValue1[1] = 0;
  *pointerValue1 = 0;
  List_AddTail(parameter1 + 0xe0,pointerValue1);
  return pointerValue1;
}
