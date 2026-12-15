/*
 * Project I.G.I. (2000) - decompiled function 0048CAB0
 *
 * Name      : AICombat_LookForTarget
 * Module    : ai
 * Signature : uint32_t AICombat_LookForTarget(int32_t arg1, int32_t arg2)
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

uint32_t AICombat_LookForTarget(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint8_t stackArr_18 [24];

  iVal1 = *(int32_t *)(arg2 + 0x28);
  Debug_Log(arg1,0xffffffff,string_Combat_LookForTarget_005418dc);
  *(uint32_t *)(arg1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(arg1,iVal1 + 8);
  if (*(int32_t *)(arg1 + 0x3de4) == 0) {
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  HumanAI_GetTargetPos(stackArr_18,arg1);
  HumanAI_FaceTo(arg1,stackArr_18,0x3d0efa35,0);
  AIAction_SetStep(arg1,arg2,*(uint32_t *)(arg2 + 0x1c),0);
  return;
}
