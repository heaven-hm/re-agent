/*
 * Project I.G.I. (2000) - decompiled function 00453880
 *
 * Name      : PatrolRoute_Seek
 * Module    : misc
 * Signature : uint32_t * PatrolRoute_Seek(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * PatrolRoute_Seek(int32_t *arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t iVal4;

  uPtr3 = (uint32_t *)(-(uint32_t)(**(int32_t **)(*arg1 + 8) != 0) & (uint32_t)*(int32_t **)(*arg1 + 8));
  for (iVal4 = 0; (uPtr3 != (uint32_t *)0x0 && (iVal4 < arg2)); iVal4 = iVal4 + 1) {
    iVal2 = PatrolPathCommand_GetType(uPtr3);
    if (1 < iVal2) {
      if (iVal2 < 4) {
        arg1[3] = (int32_t)uPtr3;
      }
      else if (iVal2 == 6) {
        arg1[2] = (int32_t)uPtr3;
      }
    }
    ptrVal1 = (int32_t *)*uPtr3;
    if (ptrVal1 == (int32_t *)0x0) {
      uPtr3 = (uint32_t *)0x0;
    }
    else {
      uPtr3 = (uint32_t *)(-(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1);
    }
  }
  return uPtr3;
}
