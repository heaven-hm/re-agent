/*
 * Project I.G.I. (2000) - decompiled function 0044FF40
 *
 * Name      : HumanAI_ClearMove
 * Module    : human
 * Signature : void HumanAI_ClearMove(HumanAI * humanAI)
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

void HumanAI_ClearMove(HumanAI * humanAI)
{
  rt_native_method_enter(0x0044FF40u, "HumanAI_ClearMove", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  HumanAI_ClearMoveQueue(((HumanAI *)igi_ptr((uintptr_t)((aiState)))));
  if (*((uint8_t *)igi_ptr((uintptr_t)((aiState + 0x3e4a)))) != '\0') {
    if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3e4c)))) != 0) {
      TaskRef_Remove((Task **)igi_ptr((uintptr_t)(*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x3e4c)))))));
      *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3e4c)))) = 0;
    }
    *((uint8_t *)igi_ptr((uintptr_t)((aiState + 0x3e4a)))) = 0;
  }
  return;

}
