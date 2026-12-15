/*
 * Project I.G.I. (2000) - decompiled function 0048E020
 *
 * Name      : AIMoveToEvent_Update
 * Module    : ai
 * Signature : void AIMoveToEvent_Update(uint32_t parameter1,int32_t parameter2)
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

void AIMoveToEvent_Update(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  if (*(char *)(integerValue1 + 0x24) == '\0') {
    HumanAI_SetWalk(parameter1);
  }
  else {
    HumanAI_SetRun();
  }
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Move_to_event_d_00541b30,*(uint32_t *)(integerValue1 + 0x20));
  characterValue2 = HumanAI_RunTo(parameter1,*(uint32_t *)(integerValue1 + 0x20),integerValue1 + 8,1);
  if (characterValue2 != '\0') {
    HumanAI_EndAction(parameter1,parameter2);
  }
  return;
}
