/*
 * Project I.G.I. (2000) - decompiled function 004F1110
 *
 * Name      : Level_ClearTaskIdTree
 * Module    : core
 * Signature : void Level_ClearTaskIdTree(Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void Level_ClearTaskIdTree(Task * task2)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  int32_t intValue1;
  int32_t * ptrVal2;

  intValue1 = Task_GetId((Task *)(uintptr_t)(task));
  if (-1 < intValue1) {
    Level_ClearTaskId((int)(intValue1));
  }
  ptrVal2 = *((int32_t **)igi_ptr((uintptr_t)((task + 8))));
  if ((*ptrVal2 != 0) && (ptrVal2 != (int32_t *)0x0)) {
    while( true ) {
      ((uint32_t (*)())Level_ClearTaskIdTree)(ptrVal2);
      ptrVal2 = ((int32_t *)igi_ptr((uintptr_t)(*ptrVal2)));
      if (ptrVal2 == (int32_t *)0x0) break;
      if (*ptrVal2 == 0) {
        return;
      }
      if (ptrVal2 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;

}
