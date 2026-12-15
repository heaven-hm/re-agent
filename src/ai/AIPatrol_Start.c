/*
 * Project I.G.I. (2000) - decompiled function 0048E8C0
 *
 * Name      : AIPatrol_Start
 * Module    : ai
 * Signature : void AIPatrol_Start(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIPatrol_Start(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  HumanAI_SetWalk(parameter1);
  *(CodePointer **)(parameter2 + 0x18) = AIPatrol_Update;
  *(uint32_t *)(parameter2 + 0x20) = 0x48eb30;
  integerValue2 = *(int32_t *)(parameter1 + 0x1514);
  *(int32_t *)(parameter1 + 0x1514) = integerValue2 + 1;
  PatrolRoute_Init(parameter1 + 0x1518 + integerValue2 * 0x1c,*(uint32_t *)(integerValue1 + 8),
                     *(uint32_t *)(integerValue1 + 0xc));
  return;
}
