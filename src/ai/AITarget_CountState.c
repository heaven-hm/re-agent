/*
 * Project I.G.I. (2000) - decompiled function 00451270
 *
 * Name      : AITarget_CountState
 * Module    : ai
 * Signature : int AITarget_CountState(AITarget * t, int arg2)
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

int AITarget_CountState(AITarget * t, int arg2)
{
  rt_native_method_enter(0x00451270u, "AITarget_CountState", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(t)), (uint64_t)(uint32_t)(arg2));
  int32_t task = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((t)))));
  int32_t state = (int32_t)(arg2);
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;

  intValue1 = 0;
  intValue3 = *((int32_t *)igi_ptr((uintptr_t)((task + 0x128))));
  if (0 < intValue3) {
    ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)((task + 0x90))));
    do {
      if (*ptrVal2 == state) {
        intValue1 = intValue1 + 1;
      }
      ptrVal2 = ptrVal2 + 1;
      intValue3 = intValue3 + -1;
    } while (intValue3 != 0);
  }
  return (int)(intValue1);

}
