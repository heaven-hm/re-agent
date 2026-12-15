/*
 * Project I.G.I. (2000) - decompiled function 0048B6E0
 *
 * Name      : AICombat_CanSeeFrom
 * Module    : ai
 * Signature : uint32_t AICombat_CanSeeFrom(double arg1, int32_t arg2)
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

uint32_t AICombat_CanSeeFrom(double arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;
  uint8_t local_38 [4];
  uint32_t local_34;
  uint8_t local_30 [16];
  double local_20;
  uint8_t local_18 [24];

  Graph_GetNodePos(local_30,arg1);
  iVal1 = arg2;
  local_20 = *(double *)(*(int32_t *)(arg2 + 0x3b6c) + 0x80) * 4096.0 + local_20;
  HumanAI_GetTargetPos(local_18,arg2);
  local_34 = *(uint32_t *)(iVal1 + 0x14);
  local_38[0] = 1;
  uVal3 = Game_GetEvent8(local_38,0xffffffff,0xffffffff,&arg1);
  uVal3 = Game_GetWorld(local_30,local_18,uVal3);
  cVal2 = Coll_LineOfSight(uVal3);
  if (cVal2 != '\0') {
    return 1;
  }
  if (0.79 <= arg1) {
    return 1;
  }
  return 0;
}
