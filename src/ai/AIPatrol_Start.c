/*
 * Project I.G.I. (2000) - decompiled function 0048E8C0
 *
 * Name      : AIPatrol_Start
 * Module    : ai
 * Signature : uint32_t AIPatrol_Start(int32_t aiState, int32_t valueA)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIPatrol_Start(int32_t aiState, int32_t valueA)
{
  int32_t intValue1;
  int32_t intValue2;

  intValue1 = *(int32_t *)(valueA + 0x28);
  HumanAI_SetWalk(aiState);
  *(CodePointer **)(valueA + 0x18) = AIPatrol_Update;
  *(uint32_t *)(valueA + 0x20) = 0x48eb30;
  intValue2 = *(int32_t *)(aiState + 0x1514);
  *(int32_t *)(aiState + 0x1514) = intValue2 + 1;
  PatrolRoute_Init(aiState + 0x1518 + intValue2 * 0x1c,*(uint32_t *)(intValue1 + 8),
                     *(uint32_t *)(intValue1 + 0xc));
  return 0;
}
