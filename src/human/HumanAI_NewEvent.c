/*
 * Project I.G.I. (2000) - decompiled function 00450520
 *
 * Name      : HumanAI_NewEvent
 * Module    : human
 * Signature : AIEvent * HumanAI_NewEvent(HumanAI * humanAI, AIMessage * aiMessage)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

AIEvent * HumanAI_NewEvent(HumanAI * humanAI, AIMessage * aiMessage)
{
  rt_native_method_enter(0x00450520u, "HumanAI_NewEvent", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiMessage)));
  uint32_t ai_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t message_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiMessage)))));
  uint32_t event_address = *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x810u)));
  if (event_address == 0u) {
    return (AIEvent *)0;
  }
  if (*((uint32_t *)igi_ptr((uintptr_t)(event_address))) == 0u) {
    return (AIEvent *)0;
  }
  List_Remove((Node *)igi_ptr((uintptr_t)(event_address)));
  *((uint32_t *)igi_ptr((uintptr_t)(event_address + 4u))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(event_address))) = 0u;
  *((uint32_t *)igi_ptr((uintptr_t)(event_address + 8u))) = *((uint32_t *)igi_ptr((uintptr_t)(message_address)));
  *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0xcu))) = *((uint32_t *)igi_ptr((uintptr_t)(message_address + 4u)));
  uint32_t payload_block = *((uint32_t *)igi_ptr((uintptr_t)(message_address + 0x10u)));
  if (payload_block != 0u) {
    for (uint32_t word_index = 0u; word_index < 6u; word_index = word_index + 1u) {
      *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0x10u + word_index * 4u))) =
          *((uint32_t *)igi_ptr((uintptr_t)(payload_block + word_index * 4u)));
    }
  }
  uint32_t owner_task = *((uint32_t *)igi_ptr((uintptr_t)(message_address + 0x18u)));
  if (owner_task != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0x2cu))) =
        (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(TaskRef_Add((Task *)igi_ptr((uintptr_t)(owner_task)))))));
  } else {
    *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0x2cu))) = 0u;
  }
  uint32_t target_task = *((uint32_t *)igi_ptr((uintptr_t)(message_address + 0x14u)));
  if (target_task != 0u) {
    *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0x28u))) =
        (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(TaskRef_Add((Task *)igi_ptr((uintptr_t)(target_task)))))));
  } else {
    *((uint32_t *)igi_ptr((uintptr_t)(event_address + 0x28u))) = 0u;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x8e0u))) =
      *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x8e0u))) + 1u;
  return (AIEvent *)igi_ptr((uintptr_t)(event_address));
}
