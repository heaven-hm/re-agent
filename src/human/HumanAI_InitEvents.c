/*
 * Project I.G.I. (2000) - decompiled function 0044F380
 *
 * Name      : HumanAI_InitEvents
 * Module    : human
 * Signature : void HumanAI_InitEvents(HumanAI * humanAI)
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

void HumanAI_InitEvents(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  intValue3 = 0;
  uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x810))));
  *((uint32_t **)igi_ptr((uintptr_t)((aiState + 0x818)))) = uintPtr1;
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x87c))));
  *uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x814))));
  *((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x814)))) = 0;
  uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0x6f0))));
  do {
    intValue3 = intValue3 + 1;
    *uintPtr2 = uintPtr2 + 1;
    uintPtr2[2] = uintPtr2;
    uintPtr2[1] = 0;
    *(uint8_t *)(uintptr_t)(int64_t)((aiState + 0x8e3 + intValue3)) = 0;
    *uintPtr4 = 0;
    uintPtr4 = uintPtr4 + 1;
    uintPtr2 = uintPtr2 + 3;
  } while (intValue3 < 0x18);
  uintPtr4 = ((uint32_t *)igi_ptr((uintptr_t)((aiState + 0xf0))));
  intValue3 = 0x20;
  do {
    uintPtr4[1] = 0;
    *uintPtr4 = 0;
    List_AddTail((List *)(uintptr_t)(uintPtr1), (Node *)(uintptr_t)(uintPtr4));
    uintPtr4 = uintPtr4 + 0xc;
    intValue3 = intValue3 + -1;
  } while (intValue3 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x8e0)) = 0;
  return;

}
