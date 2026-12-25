/*
 * Project I.G.I. (2000) - decompiled function 00450D80
 *
 * Name      : HumanAI_SendSimple
 * Module    : human
 * Signature : uint32_t HumanAI_SendSimple(uint32_t task, uint32_t type, uint32_t flags)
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

extern uint32_t src_guest_stack_alloc(uint32_t size);
extern void src_guest_stack_free(uint32_t size);

uint32_t HumanAI_SendSimple(uint32_t task, uint32_t type, uint32_t flags)
{
  rt_native_method_enter(0x00450D80u, "HumanAI_SendSimple", 3u, (uint64_t)(uint32_t)(task), (uint64_t)(uint32_t)(type), (uint64_t)(uint32_t)(flags));
  // Retail reserves a 0x1c-byte AIMessage on its stack: type at +0, flags at +8,
  // zero at +0x10, +0x14 and +0x18; +4 and +0xc are left untouched. It then sends
  // the message through the task's event handler (0x00A96AE0 indexed by the event
  // slot and the 16-bit type at task+0x1c) and returns that handler's EAX.
  uint32_t frame = src_guest_stack_alloc(0x1cu);
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(frame));
  uint32_t event_slot = (uint32_t)HumanAI_GetEventSlot() & 0xffu;
  uint32_t task_type = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)(task + 0x1cu));
  GuestCodePointer handler;
  uint32_t result;

  message[0] = type;
  message[6] = 0;
  message[5] = 0;
  message[4] = 0;
  message[2] = flags;
  handler = igi_guest_code_pointer(0x00a96ae0u + (task_type + event_slot * 0x180u) * 4u);
  uint32_t arguments[2] = { task, frame };
  result = igi_call_guest(handler, 2u, arguments);
  src_guest_stack_free(0x1cu);
  return result;
}
