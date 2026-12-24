/*
 * Project I.G.I. (2000) - decompiled function 00450D50
 *
 * Name      : HumanAI_Send
 * Module    : human
 * Signature : void HumanAI_Send(Task * task2, AIMessage * aiMessage)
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
void HumanAI_Send(Task * task2, AIMessage * aiMessage)
{
  rt_native_method_enter(0x00450D50u, "HumanAI_Send", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(task2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiMessage)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((task2)))));
  uint32_t matrix = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiMessage)))));
  uint32_t eventSlot = HumanAI_GetEventSlot();
  uint32_t type = (uint32_t)*((uint16_t *)igi_ptr((uintptr_t)((task + 0x1c))));
  GuestCodePointer handler = igi_guest_code_pointer(0x00a96ae0u + ((eventSlot & 0xff) * 0x180 + type) * 4u);
  uint32_t arguments[2] = { (uint32_t)task, matrix };
  (void)igi_call_guest(handler, 2u, arguments);
  return;
}
