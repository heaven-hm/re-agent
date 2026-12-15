/*
 * Project I.G.I. (2000) - decompiled function 0048DC80
 *
 * Name      : AICombat_KneelRollRight
 * Module    : ai
 * Signature : bool AICombat_KneelRollRight(int32_t parameter1)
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

bool AICombat_KneelRollRight(int32_t parameter1)
{
  char characterValue1;

  AnimSound_LoadParameters(parameter1,0xffffffff,string_Kneel_Roll_right_00541a88);
  AI_WriteChannel(parameter1,1,0x3f800000);
  *(uint32_t *)(parameter1 + 0x3c80) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0x3df4) = 0xffffffff;
  characterValue1 = Locomotion_GetState(parameter1,1);
  return characterValue1 != '\0';
}
