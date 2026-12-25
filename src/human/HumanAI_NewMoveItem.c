/*
 * Project I.G.I. (2000) - decompiled function 00452080
 *
 * Name      : HumanAI_NewMoveItem
 * Module    : human
 * Signature : MoveItem * HumanAI_NewMoveItem(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

MoveItem * HumanAI_NewMoveItem(HumanAI * humanAI)
{
  rt_native_method_enter(0x00452080u, "HumanAI_NewMoveItem", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  uint32_t aiState = igi_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t item = globalData_0058a9c8;

  if (*(const uint32_t *)igi_ptr((uintptr_t)item) == 0) {
    return (MoveItem *)((int32_t *)0x0);
  }
  List_Remove((Node *)igi_ptr((uintptr_t)item));
  *(uint32_t *)igi_ptr((uintptr_t)(item + 4)) = 0;
  *(uint32_t *)igi_ptr((uintptr_t)item) = 0;
  List_AddTail((List *)igi_ptr((uintptr_t)(aiState + 0xe0)), (Node *)igi_ptr((uintptr_t)item));
  return (MoveItem *)igi_ptr((uintptr_t)item);
}
