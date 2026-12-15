/*
 * Project I.G.I. (2000) - decompiled function 0048E4A0
 *
 * Name      : AIRunPanicking_Update
 * Module    : ai
 * Signature : void AIRunPanicking_Update(int32_t parameter1,int32_t parameter2)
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

void AIRunPanicking_Update(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Run_panicking_00541b94);
  if (*(int32_t *)(integerValue1 + 0x28) != -1) {
    AI_WriteChannel(parameter1,5,0x3f800000);
    characterValue2 = HumanAI_RunTo(parameter1,*(uint32_t *)(integerValue1 + 0x28),parameter1 + 0x3eb0,0);
    if (characterValue2 == '\0') {
      return;
    }
    *(uint32_t *)(parameter1 + 0x3de8) = 0xffffffff;
  }
  HumanAI_EndAction(parameter1,parameter2);
  return;
}
