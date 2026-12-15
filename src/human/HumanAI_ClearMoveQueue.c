/*
 * Project I.G.I. (2000) - decompiled function 0044FF80
 *
 * Name      : HumanAI_ClearMoveQueue
 * Module    : human
 * Signature : uint32_t HumanAI_ClearMoveQueue(int32_t arg1)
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

uint32_t HumanAI_ClearMoveQueue(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;

  uPtr1 = *(uint32_t **)(arg1 + 0xe0);
  for (uPtr2 = (uint32_t *)**(uint32_t **)(arg1 + 0xe0); uPtr2 != (uint32_t *)0x0;
      uPtr2 = (uint32_t *)*uPtr2) {
    List_Remove(uPtr1);
    uPtr1[1] = 0;
    *uPtr1 = 0;
    List_AddTail(&globalData_0058a9c8,uPtr1);
    uPtr1 = uPtr2;
  }
  return;
}
