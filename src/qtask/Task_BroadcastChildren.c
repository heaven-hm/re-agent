/*
 * Project I.G.I. (2000) - decompiled function 00401E30
 *
 * Name      : Task_BroadcastChildren
 * Module    : qtask
 * Signature : uint32_t Task_BroadcastChildren(int32_t task, uint32_t slot, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_BroadcastChildren(int32_t task, uint32_t slot, uint32_t arg)
{
  int32_t * ptrVal1;

  ptrVal1 = *((int32_t **)igi_ptr((uintptr_t)((task + 8))));
  if ((*ptrVal1 != 0) && (ptrVal1 != (int32_t *)0x0)) {
    while( true ) {
      Task_Broadcast(ptrVal1,slot,arg);
      ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal1)));
      if (ptrVal1 == (int32_t *)0x0) break;
      if (*ptrVal1 == 0) {
        return 0;
      }
      if (ptrVal1 == (int32_t *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}
