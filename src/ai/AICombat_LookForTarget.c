/*
 * Project I.G.I. (2000) - decompiled function 0048CAB0
 *
 * Name      : AICombat_LookForTarget
 * Module    : ai
 * Signature : void AICombat_LookForTarget(int32_t parameter1,int32_t parameter2)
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

void AICombat_LookForTarget(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint8_t stackArray_18 [24];

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Combat_LookForTarget_005418dc);
  *(uint32_t *)(parameter1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(parameter1,integerValue1 + 8);
  if (*(int32_t *)(parameter1 + 0x3de4) == 0) {
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  HumanAI_GetTargetPos(stackArray_18,parameter1);
  HumanAI_FaceTo(parameter1,stackArray_18,0x3d0efa35,0);
  AIAction_SetStep(parameter1,parameter2,*(uint32_t *)(parameter2 + 0x1c),0);
  return;
}
