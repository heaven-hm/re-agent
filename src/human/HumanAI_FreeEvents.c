/*
 * Project I.G.I. (2000) - decompiled function 004500C0
 *
 * Name      : HumanAI_FreeEvents
 * Module    : human
 * Signature : void HumanAI_FreeEvents(HumanAI * humanAI)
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

void HumanAI_FreeEvents(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  intValue4 = 0x18;
  uintPtr3 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x6f0))));
  do {
    uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)));
    for (uintPtr2 = *((uint32_t **)igi_ptr((uintptr_t)(*uintPtr3))); uintPtr2 != (uint32_t *)0x0;
        uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)))) {
      HumanAI_FreeEvent((HumanAI *)(uintptr_t)(aiState), (AIEvent *)(uintptr_t)(uintPtr1));
      uintPtr1 = uintPtr2;
    }
    uintPtr3 = uintPtr3 + 3;
    intValue4 = intValue4 + -1;
  } while (intValue4 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x8e0)) = 0;
  return;

}
