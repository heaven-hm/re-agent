/*
 * Project I.G.I. (2000) - decompiled function 004500C0
 *
 * Name      : HumanAI_FreeEvents
 * Module    : human
 * Signature : void HumanAI_FreeEvents(HumanAI * humanAI)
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

void HumanAI_FreeEvents(HumanAI * humanAI)
{
  rt_native_method_enter(0x004500C0u, "HumanAI_FreeEvents", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)));
  uint32_t ai_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t slot_address = ai_address + 0x6f0u;
  for (int32_t slot_index = 0; slot_index < 0x18; slot_index = slot_index + 1) {
    uint32_t event_address = *((uint32_t *)igi_ptr((uintptr_t)(slot_address)));
    uint32_t next_event = *((uint32_t *)igi_ptr((uintptr_t)(event_address)));
    while (next_event != 0u) {
      HumanAI_FreeEvent((HumanAI *)igi_ptr((uintptr_t)(ai_address)),
                        (AIEvent *)igi_ptr((uintptr_t)(event_address)));
      event_address = next_event;
      next_event = *((uint32_t *)igi_ptr((uintptr_t)(event_address)));
    }
    slot_address = slot_address + 0xcu;
  }
  *((uint32_t *)igi_ptr((uintptr_t)(ai_address + 0x8e0u))) = 0u;
  return;
}
