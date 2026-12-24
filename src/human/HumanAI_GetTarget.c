/*
 * Project I.G.I. (2000) - decompiled function 004513E0
 *
 * Name      : HumanAI_GetTarget
 * Module    : human
 * Signature : Task * HumanAI_GetTarget(HumanAI * humanAI)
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

Task * HumanAI_GetTarget(HumanAI * humanAI)
{
  rt_native_method_enter(0x004513E0u, "HumanAI_GetTarget", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI))))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  uint32_t target_list = *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x3aa8))));
  uint32_t target_node = *((uint32_t *)igi_ptr((uintptr_t)((target_list + 0xc))));
  return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr(*((uint32_t *)igi_ptr((uintptr_t)(target_node)))))));
}
