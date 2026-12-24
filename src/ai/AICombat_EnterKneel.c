/*
 * Project I.G.I. (2000) - decompiled function 0048C250
 *
 * Name      : AICombat_EnterKneel
 * Module    : ai
 * Signature : void AICombat_EnterKneel(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_EnterKneel(HumanAI * humanAI, AIAction * aiAction)
{
  rt_native_method_enter(0x0048C250u, "AICombat_EnterKneel", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiAction)));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  *((uint32_t *)igi_ptr((uintptr_t)(aiState + 0x3e50))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x18)))) = igi_guest_function("AICombat_Kneel");
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x1c)))) = igi_guest_function("AICombat_EnterKneel");
  return;

}
