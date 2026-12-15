/*
 * Project I.G.I. (2000) - decompiled function 0048D7D0
 *
 * Name      : AICombat_End
 * Module    : ai
 * Signature : void AICombat_End(int32_t parameter1)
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

void AICombat_End(int32_t parameter1)
{
  char characterValue1;

  if (*(int32_t *)(parameter1 + 0x3aa8) != 0) {
    AITarget_Remove(*(int32_t *)(parameter1 + 0x3aa8),parameter1,*(uint8_t *)(parameter1 + 0x3aba));
    Combat_SetAimMode(*(uint32_t *)(parameter1 + 0x3aa8),parameter1,0xffffffff);
    *(uint32_t *)(parameter1 + 0x3aa8) = 0;
  }
  characterValue1 = Locomotion_GetState(parameter1,4);
  if (characterValue1 != '\0') {
    AI_WriteChannel(parameter1,4,0x3f800000);
  }
  return;
}
