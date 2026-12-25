/*
 * Project I.G.I. (2000) - decompiled function 0044F380
 *
 * Name      : HumanAI_InitEvents
 * Module    : human
 * Signature : void HumanAI_InitEvents(HumanAI * humanAI)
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

void HumanAI_InitEvents(HumanAI * humanAI)
{
  rt_native_method_enter(0x0044F380u, "HumanAI_InitEvents", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  uint32_t ai_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t free_list = ai_address + 0x810u;
  uint32_t event_counts = ai_address + 0x87cu;
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x818u))) = free_list;
  *((uint32_t *)igi_ptr((uintptr_t)(free_list))) = ai_address + 0x814u;
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x814u))) = 0u;
  uint32_t event_cursor = ai_address + 0x6f0u;
  for (int32_t event_index = 1; event_index <= 0x18; event_index = event_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(event_cursor))) = event_cursor + 4u;
    *((uint32_t *)igi_ptr((uintptr_t)(event_cursor + 8u))) = event_cursor;
    *((uint32_t *)igi_ptr((uintptr_t)(event_cursor + 4u))) = 0u;
    *((uint8_t *)igi_ptr((uintptr_t)(ai_address + 0x8e3u + (uint32_t)event_index))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(event_counts))) = 0u;
    event_counts = event_counts + 4u;
    event_cursor = event_cursor + 0xcu;
  }
  uint32_t event_node = ai_address + 0xf0u;
  for (int32_t slot_index = 0; slot_index < 0x20; slot_index = slot_index + 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(event_node + 4u))) = 0u;
    *((uint32_t *)igi_ptr((uintptr_t)(event_node))) = 0u;
    List_AddTail((List *)igi_ptr((uintptr_t)(free_list)), (Node *)igi_ptr((uintptr_t)(event_node)));
    event_node = event_node + 0x30u;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x8e0u))) = 0u;
  return;
}
