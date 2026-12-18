/*
 * Project I.G.I. (2000) - decompiled function 0048AB10
 *
 * Name      : AICombat_AlertOthers
 * Module    : ai
 * Signature : void AICombat_AlertOthers(HumanAI * humanAI)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AICombat_AlertOthers(HumanAI * humanAI)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t uintValue1;
  uint32_t localVar_1c;
  uint32_t team;
  uint32_t localVar_14;
  uint32_t localVar_10;
  uint32_t position;
  uint32_t localVar_8;
  uint32_t localVar_4;

  localVar_1c = 5;
  localVar_14 = 0x26;
  localVar_10 = 0x46e00000;
  uintValue1 = *(uint32_t *)(aiState + 0x14);
  team = Human_GetTeam((Human *)(uintptr_t)(uintValue1));
  position = DynCubeObj_GetPosition(uintValue1);
  localVar_4 = **(uint32_t **)(*(int32_t *)(aiState + 0x3de4) + 8);
  localVar_8 = uintValue1;
  HumanAI_Broadcast((AIMessage *)(uintptr_t)(&localVar_1c));
  return;

}
