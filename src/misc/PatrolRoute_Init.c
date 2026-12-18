/*
 * Project I.G.I. (2000) - decompiled function 004537E0
 *
 * Name      : PatrolRoute_Init
 * Module    : misc
 * Signature : void PatrolRoute_Init(PatrolRoute * patrolRoute, int intValue, int intValue2)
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

void PatrolRoute_Init(PatrolRoute * patrolRoute, int intValue, int intValue2)
{
  uint32_t * result = (uint32_t *)igi_ptr((uintptr_t)(patrolRoute));
  uint32_t itemId = (uint32_t)(intValue);
  uint32_t start = (uint32_t)(intValue2);
  uint32_t find;
  int32_t type;

  find = PatrolPath_Find((int)(itemId));
  *result = find;
  result[2] = 0;
  result[4] = 0;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)result + 0x15)) = 1;
  *((uint8_t *)igi_ptr((uintptr_t)((result + 5)))) = 0;
  result[6] = 0xffffffff;
  find = PatrolRoute_Seek((PatrolRoute *)(uintptr_t)(result), (int)(start));
  result[1] = find;
  type = PatrolPathCommand_GetType((PatrolCommand *)(uintptr_t)(find));
  if (type == 6) {
    find = PatrolRoute_Next((PatrolRoute *)(uintptr_t)(result));
    result[1] = find;
  }
  return;

}
