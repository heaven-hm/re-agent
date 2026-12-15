/*
 * Project I.G.I. (2000) - decompiled function 0048E1E0
 *
 * Name      : AIKickGrenade_Start
 * Module    : ai
 * Signature : uint32_t AIKickGrenade_Start(int32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIKickGrenade_Start(int32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;

  iVal1 = arg2[10];
  arg2[6] = AIKickGrenade_Update;
  arg2[8] = AIKickGrenade_End;
  AIGraph_FindNearest(&arg2,*(uint32_t *)(arg1 + 0x3b6c),iVal1 + 8);
  uVal2 = *arg2;
  *(uint8_t *)(iVal1 + 0x24) = 0;
  *(uint32_t *)(iVal1 + 0x20) = uVal2;
  return;
}
