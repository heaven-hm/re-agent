/*
 * Project I.G.I. (2000) - decompiled function 0044F380
 *
 * Name      : HumanAI_InitEvents
 * Module    : human
 * Signature : uint32_t HumanAI_InitEvents(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_InitEvents(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;
  uint32_t * uPtr4;

  iVal3 = 0;
  uPtr1 = (uint32_t *)(arg1 + 0x810);
  *(uint32_t **)(arg1 + 0x818) = uPtr1;
  uPtr4 = (uint32_t *)(arg1 + 0x87c);
  *uPtr1 = (uint32_t *)(arg1 + 0x814);
  *(uint32_t *)(arg1 + 0x814) = 0;
  uPtr2 = (uint32_t *)(arg1 + 0x6f0);
  do {
    iVal3 = iVal3 + 1;
    *uPtr2 = uPtr2 + 1;
    uPtr2[2] = uPtr2;
    uPtr2[1] = 0;
    *(uint8_t *)(uintptr_t)(int64_t)((arg1 + 0x8e3 + iVal3)) = 0;
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
    uPtr2 = uPtr2 + 3;
  } while (iVal3 < 0x18);
  uPtr4 = (uint32_t *)(arg1 + 0xf0);
  iVal3 = 0x20;
  do {
    uPtr4[1] = 0;
    *uPtr4 = 0;
    List_AddTail(uPtr1,uPtr4);
    uPtr4 = uPtr4 + 0xc;
    iVal3 = iVal3 + -1;
  } while (iVal3 != 0);
  *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x8e0)) = 0;
  return;
}
