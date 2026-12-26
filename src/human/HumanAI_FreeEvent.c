/*
 * Project I.G.I. (2000) - decompiled function 0044FE50
 *
 * Name      : HumanAI_FreeEvent
 * Module    : human
 * Signature : void HumanAI_FreeEvent(HumanAI * humanAI, AIEvent * aiEvent)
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

void HumanAI_FreeEvent(HumanAI * humanAI, AIEvent * aiEvent)
{
  rt_native_method_enter(0x0044FE50u, "HumanAI_FreeEvent", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiEvent)));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t * entry = (uint32_t *)igi_ptr((uintptr_t)(aiEvent));
  List_Remove(((Node *)igi_ptr((uintptr_t)((entry)))));
  if (entry[0xb] != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((entry[0xb])))));
    entry[0xb] = 0;
  }
  if (entry[10] != 0) {
    TaskRef_Remove(((Task **)igi_ptr((uintptr_t)((entry[10])))));
    entry[10] = 0;
  }
  entry[1] = 0;
  *entry = 0;
  List_AddTail(((List *)igi_ptr((uintptr_t)((aiState + 0x810)))), ((Node *)igi_ptr((uintptr_t)((entry)))));
  *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x8e0)))) = *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x8e0)))) + -1;
  return;

}
