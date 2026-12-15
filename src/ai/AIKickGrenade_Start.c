/*
 * Project I.G.I. (2000) - decompiled function 0048E1E0
 *
 * Name      : AIKickGrenade_Start
 * Module    : ai
 * Signature : void AIKickGrenade_Start(int32_t parameter1,uint32_t *parameter2)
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

void AIKickGrenade_Start(int32_t parameter1,uint32_t *parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;

  integerValue1 = parameter2[10];
  parameter2[6] = AIAction_KickGrenade_Run;
  parameter2[8] = CombatState_ProcessKickgrenade;
  AIGraph_FindNearest(&parameter2,*(uint32_t *)(parameter1 + 0x3b6c),integerValue1 + 8);
  unsignedValue2 = *parameter2;
  *(uint8_t *)(integerValue1 + 0x24) = 0;
  *(uint32_t *)(integerValue1 + 0x20) = unsignedValue2;
  return;
}
