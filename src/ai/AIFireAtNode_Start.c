/*
 * Project I.G.I. (2000) - decompiled function 0048ECA0
 *
 * Name      : AIFireAtNode_Start
 * Module    : ai
 * Signature : void AIFireAtNode_Start(HumanAI * humanAI, AIAction * aiAction)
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

void AIFireAtNode_Start(HumanAI * humanAI, AIAction * aiAction)
{
  rt_native_method_enter(0x0048ECA0u, "AIFireAtNode_Start", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanAI)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(aiAction)));
  uint32_t aiState = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  int32_t valueA = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((aiAction)))));
  int32_t intValue1;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  *((uint32_t *)igi_ptr((uintptr_t)((valueA + 0x18)))) = igi_guest_function("AIFireAtNode_Update");
  *((uint8_t *)igi_ptr((uintptr_t)((intValue1 + 0x19)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 0x14)))) = 0xffffffff;
  return;

}
