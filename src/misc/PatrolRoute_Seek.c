/*
 * Project I.G.I. (2000) - decompiled function 00453880
 *
 * Name      : PatrolRoute_Seek
 * Module    : misc
 * Signature : PatrolCommand * PatrolRoute_Seek(PatrolRoute * patrolRoute, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

PatrolCommand * PatrolRoute_Seek(PatrolRoute * patrolRoute, int intValue)
{
  int32_t * result = (int32_t *)igi_ptr((uintptr_t)(patrolRoute));
  int32_t num = (int32_t)(intValue);
  int32_t * ptrVal1;
  int32_t type;
  uint32_t * uintPtr3;
  int32_t index;

  uintPtr3 = (uint32_t *)(-(uint32_t)(**(int32_t **)(*result + 8) != 0) & (uint32_t)*(int32_t **)(*result + 8));
  for (index = 0; (uintPtr3 != (uint32_t *)0x0 && (index < num)); index = index + 1) {
    type = PatrolPathCommand_GetType((PatrolCommand *)(uintptr_t)(uintPtr3));
    if (1 < type) {
      if (type < 4) {
        result[3] = (int32_t)uintPtr3;
      }
      else if (type == 6) {
        result[2] = (int32_t)uintPtr3;
      }
    }
    ptrVal1 = (int32_t *)*uintPtr3;
    if (ptrVal1 == (int32_t *)0x0) {
      uintPtr3 = (uint32_t *)0x0;
    }
    else {
      uintPtr3 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
    }
  }
  return (PatrolCommand *)(uintPtr3);

}
