/*
 * Project I.G.I. (2000) - decompiled function 00453270
 *
 * Name      : HumanMonitor_Reset
 * Module    : human
 * Signature : void HumanMonitor_Reset(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanMonitor_Reset(void)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr1 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_0058aa18));
  uintPtr4 = globalData_0058aa18;
  while (uintPtr3 = uintPtr1, uintPtr3 != (uint32_t *)0x0) {
    uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(uintPtr4[3])));
    for (uintPtr2 = *((uint32_t **)igi_ptr((uintptr_t)(uintPtr4[3]))); uintPtr2 != (uint32_t *)0x0;
        uintPtr2 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr2)))) {
      List_Remove((Node *)(uintptr_t)(uintPtr1));
      List_AddTail((List *)(uintptr_t)(&globalData_0057e1b8), (Node *)(uintptr_t)(uintPtr1));
      uintPtr1 = uintPtr2;
    }
    List_Remove((Node *)(uintptr_t)(uintPtr4));
    List_AddTail((List *)(uintptr_t)(&globalData_0057c748), (Node *)(uintptr_t)(uintPtr4));
    uintPtr4 = uintPtr3;
    uintPtr1 = ((uint32_t *)igi_ptr((uintptr_t)(*uintPtr3)));
  }
  return;

}
