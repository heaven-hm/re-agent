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

uint32_t HumanAI_SendSimple(uint32_t task, uint32_t type, uint32_t flags)
{
  rt_native_method_enter(0x00450D80u, "HumanAI_SendSimple", 3u, (uint64_t)(uint32_t)(task), (uint64_t)(uint32_t)(type), (uint64_t)(uint32_t)(flags));
  uint8_t * message = igi_guest_ptr(scratch_alloc(0x1cu, 4u));

  *((uint32_t *)igi_ptr((uintptr_t)((message + 0)))) = type;
  *((uint32_t *)igi_ptr((uintptr_t)((message + 8)))) = flags;
  *((uint32_t *)igi_ptr((uintptr_t)((message + 0x10)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((message + 0x14)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((message + 0x18)))) = 0;
  HumanAI_Send(((Task *)igi_ptr((uintptr_t)((task)))), ((AIMessage *)igi_ptr((uintptr_t)((message)))));
  return 0;
}
