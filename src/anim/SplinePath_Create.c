/*
 * Project I.G.I. (2000) - decompiled function 0051A240
 *
 * Name      : SplinePath_Create
 * Module    : anim
 * Signature : void SplinePath_Create(SplinePath * splinePath)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePath_Create(SplinePath * splinePath)
{
  rt_native_method_enter(0x0051A240u, "SplinePath_Create", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath))))));
  int32_t param = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((splinePath)))));
  int32_t intValue1;
  uint32_t * uintPtr2;

  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((param + 0x68))));
  for (intValue1 = 100; intValue1 != 0; intValue1 = intValue1 + -1) {
    *uintPtr2 = 0;
    uintPtr2 = uintPtr2 + 1;
  }
  *((uint32_t *)igi_ptr((uintptr_t)((param + 0x1f8)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((param + 0x1fc)))) = 0;
  return;

}
