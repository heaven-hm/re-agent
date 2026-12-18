/*
 * Project I.G.I. (2000) - decompiled function 00453730
 *
 * Name      : PatrolRoute_Next
 * Module    : misc
 * Signature : PatrolCommand * PatrolRoute_Next(PatrolRoute * patrolRoute)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

PatrolCommand * PatrolRoute_Next(PatrolRoute * patrolRoute)
{
  int32_t * result = (int32_t *)igi_ptr((uintptr_t)(patrolRoute));
  int32_t * ptrVal1;

  ptrVal1 = *(int32_t **)result[1];
  if ((((ptrVal1 == (int32_t *)0x0) || (*ptrVal1 == 0)) || (ptrVal1 == (int32_t *)0x0)) &&
     (ptrVal1 = (int32_t *)result[2], ptrVal1 == (int32_t *)0x0)) {
    ptrVal1 = (int32_t *)(-(uint32_t)(**(int32_t **)(*result + 8) != 0) & (uint32_t)*(int32_t **)(*result + 8));
  }
  return (PatrolCommand *)(ptrVal1);

}
