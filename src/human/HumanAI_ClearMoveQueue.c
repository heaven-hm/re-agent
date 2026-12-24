/*
 * Project I.G.I. (2000) - decompiled function 0044FF80
 *
 * Name      : HumanAI_ClearMoveQueue
 * Module    : human
 * Signature : void HumanAI_ClearMoveQueue(HumanAI * humanAI)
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

void HumanAI_ClearMoveQueue(HumanAI * humanAI)
{
  rt_native_method_enter(0x0044FF80u, "HumanAI_ClearMoveQueue", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  uint32_t human_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(humanAI)));
  uint32_t current_node = *(uint32_t *)igi_ptr((uintptr_t)(human_address + 0xe0u));
  uint32_t next_node = *(uint32_t *)igi_ptr((uintptr_t)(current_node));
  if (next_node == 0) {
    return;
  }
  for (;;) {
    uint32_t following_node = *(uint32_t *)igi_ptr((uintptr_t)(next_node));
    List_Remove((Node *)igi_ptr((uintptr_t)(current_node)));
    *(uint32_t *)igi_ptr((uintptr_t)(current_node + 4u)) = 0;
    *(uint32_t *)igi_ptr((uintptr_t)(current_node)) = 0;
    List_AddTail((List *)igi_ptr((uintptr_t)(0x0058A9C8u)), (Node *)igi_ptr((uintptr_t)(current_node)));
    current_node = next_node;
    next_node = following_node;
    if (next_node == 0) {
      return;
    }
  }
}
