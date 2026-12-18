/*
 * Project I.G.I. (2000) - decompiled function 004536E0
 *
 * Name      : PatrolPath_CountCommands
 * Module    : patrolpath
 * Signature : int PatrolPath_CountCommands(PatrolPath * patrolPath)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

int PatrolPath_CountCommands(PatrolPath * patrolPath)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(patrolPath));
  int32_t intValue1;
  int32_t * ptrVal2;

  ptrVal2 = (int32_t *)(-(uint32_t)(**(int32_t **)(param + 8) != 0) & (uint32_t)*(int32_t **)(param + 8));
  intValue1 = 0;
  while( true ) {
    if (ptrVal2 == (int32_t *)0x0) {
      return (int)(intValue1);
    }
    ptrVal2 = (int32_t *)*ptrVal2;
    intValue1 = intValue1 + 1;
    if (ptrVal2 == (int32_t *)0x0) break;
    if (*ptrVal2 == 0) {
      return (int)(intValue1);
    }
  }
  return (int)(intValue1);

}
