/*
 * Project I.G.I. (2000) - decompiled function 00451320
 *
 * Name      : HumanAI_PopRoute
 * Module    : human
 * Signature : void HumanAI_PopRoute(HumanAI * humanAI)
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

void HumanAI_PopRoute(HumanAI * humanAI)
{
  rt_native_method_enter(0x00451320u, "HumanAI_PopRoute", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI))))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAI)))));
  *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x1514)))) = *((int32_t *)igi_ptr((uintptr_t)((aiState + 0x1514)))) + -1;
  return;

}
