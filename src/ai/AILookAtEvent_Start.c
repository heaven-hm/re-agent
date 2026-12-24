/*
 * Project I.G.I. (2000) - decompiled function 0048E080
 *
 * Name      : AILookAtEvent_Start
 * Module    : ai
 * Signature : void AILookAtEvent_Start(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AILookAtEvent_Start(HumanAI * humanAI, AIAction * aiAction)
{
  rt_native_method_enter(0x0048E080u, "AILookAtEvent_Start", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiAction)));
  uint32_t aiState = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x18)))) = igi_guest_function("AILookAtEvent_Update");
  *((uint32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28)))) + 0x24)))) = 0xffffffff;
  return;

}
