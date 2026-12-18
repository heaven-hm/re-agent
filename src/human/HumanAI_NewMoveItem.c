/*
 * Project I.G.I. (2000) - decompiled function 00452080
 *
 * Name      : HumanAI_NewMoveItem
 * Module    : human
 * Signature : MoveItem * HumanAI_NewMoveItem(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

MoveItem * HumanAI_NewMoveItem(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t * ptrVal1;

  ptrVal1 = globalData_0058a9c8;
  if ((*(uint32_t *)igi_ptr((uintptr_t)globalData_0058a9c8)) == 0) {
    return (MoveItem *)((int32_t *)0x0);
  }
  List_Remove((Node *)(uintptr_t)(globalData_0058a9c8));
  ptrVal1[1] = 0;
  *ptrVal1 = 0;
  List_AddTail((List *)(uintptr_t)(aiState + 0xe0), (Node *)(uintptr_t)(ptrVal1));
  return (MoveItem *)(ptrVal1);

}
