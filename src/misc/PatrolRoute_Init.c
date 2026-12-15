/*
 * Project I.G.I. (2000) - decompiled function 004537E0
 *
 * Name      : PatrolRoute_Init
 * Module    : misc
 * Signature : uint32_t PatrolRoute_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t PatrolRoute_Init(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;

  uVal1 = PatrolPath_Find(arg2);
  *arg1 = uVal1;
  arg1[2] = 0;
  arg1[4] = 0;
  *(uint8_t *)((int32_t)arg1 + 0x15) = 1;
  *(uint8_t *)(arg1 + 5) = 0;
  arg1[6] = 0xffffffff;
  uVal1 = PatrolRoute_Seek(arg1,arg3);
  arg1[1] = uVal1;
  iVal2 = PatrolPathCommand_GetType(uVal1);
  if (iVal2 == 6) {
    uVal1 = PatrolRoute_Next(arg1);
    arg1[1] = uVal1;
  }
  return;
}
