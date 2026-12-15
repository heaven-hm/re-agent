/*
 * Project I.G.I. (2000) - decompiled function 00401E30
 *
 * Name      : Task_BroadcastChildren
 * Module    : qtask
 * Signature : uint32_t Task_BroadcastChildren(int32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_BroadcastChildren(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t * ptrVal1;

  ptrVal1 = *(int32_t **)(arg1 + 8);
  if ((*ptrVal1 != 0) && (ptrVal1 != (int32_t *)0x0)) {
    while( true ) {
      Task_Broadcast(ptrVal1,arg2,arg3);
      ptrVal1 = (int32_t *)*ptrVal1;
      if (ptrVal1 == (int32_t *)0x0) break;
      if (*ptrVal1 == 0) {
        return;
      }
      if (ptrVal1 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
