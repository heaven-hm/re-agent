/*
 * Project I.G.I. (2000) - decompiled function 00451230
 *
 * Name      : AITarget_GetState
 * Module    : ai
 * Signature : int AITarget_GetState(AITarget * t, HumanAI * ai)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int AITarget_GetState(AITarget * t, HumanAI * ai)
{
  rt_native_method_enter(0x00451230u, "AITarget_GetState", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(ai)));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t aiState = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((ai)))));
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((task + 0x128))))) {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((task + 0x10))));
    do {
      if (*((int32_t *)igi_ptr((uintptr_t)((aiState + 0x14)))) == *ptrVal2) {
        return (int)(*((uint32_t *)igi_ptr((uintptr_t)((task + 0x90 + intValue1 * 4)))));
      }
      intValue1 = intValue1 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (intValue1 < *((int32_t *)igi_ptr((uintptr_t)((task + 0x128)))));
  }
  return (int)(0xffffffff);

}
