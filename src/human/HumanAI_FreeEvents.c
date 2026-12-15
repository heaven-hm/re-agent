/*
 * Project I.G.I. (2000) - decompiled function 004500C0
 *
 * Name      : HumanAI_FreeEvents
 * Module    : human
 * Signature : uint32_t HumanAI_FreeEvents(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_FreeEvents(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  uint32_t * uPtr3;
  int32_t iVal4;

  iVal4 = 0x18;
  uPtr3 = (uint32_t *)(arg1 + 0x6f0);
  do {
    uPtr1 = (uint32_t *)*uPtr3;
    for (uPtr2 = *(uint32_t **)*uPtr3; uPtr2 != (uint32_t *)0x0;
        uPtr2 = (uint32_t *)*uPtr2) {
      HumanAI_FreeEvent(arg1,uPtr1);
      uPtr1 = uPtr2;
    }
    uPtr3 = uPtr3 + 3;
    iVal4 = iVal4 + -1;
  } while (iVal4 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x8e0)) = 0;
  return;
}
