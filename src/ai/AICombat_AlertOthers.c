/*
 * Project I.G.I. (2000) - decompiled function 0048AB10
 *
 * Name      : AICombat_AlertOthers
 * Module    : ai
 * Signature : void AICombat_AlertOthers(int32_t parameter1)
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

void AICombat_AlertOthers(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_1c = 5;
  localValue_14 = 0x26;
  localValue_10 = 0x46e00000;
  unsignedValue1 = *(uint32_t *)(parameter1 + 0x14);
  localValue_18 = Human_GetTeam(unsignedValue1);
  localValue_c = DynCubeObj_GetPosition(unsignedValue1);
  localValue_4 = **(uint32_t **)(*(int32_t *)(parameter1 + 0x3de4) + 8);
  localValue_8 = unsignedValue1;
  AI_EventBroadcast(&localValue_1c);
  return;
}
