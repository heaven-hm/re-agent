/*
 * Project I.G.I. (2000) - decompiled function 0048C760
 *
 * Name      : AICombat_Reposition
 * Module    : ai
 * Signature : uint32_t AICombat_Reposition(int32_t arg1, int32_t arg2)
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

uint32_t AICombat_Reposition(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  uint32_t uVal3;

  iVal1 = *(int32_t *)(arg2 + 0x28);
  Debug_Log(arg1,0xffffffff,string_Combat_RePosition_0054189c);
  *(uint32_t *)(arg1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(arg1,iVal1 + 8);
  if (*(int32_t *)(arg1 + 0x3de4) == 0) {
    HumanAI_EndAction(arg1,arg2);
    return;
  }
  if (*(int32_t *)(arg1 + 0x3ea0) == 0) {
    uVal3 = Task_GetId(arg1);
    Warning_Show(string_HumanAI_d_has_no_nodeoccupatio_00541858,uVal3);
  }
  else {
    uVal3 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),
                          *(uint32_t *)(*(int32_t *)(arg1 + 0x3ea0) + 0xc));
    cVal2 = Graph_IsInNode(arg1 + 0x3eb0,uVal3,0x33333333,0x3fd33333,0);
    if (cVal2 == '\0') {
      Debug_Log
                (arg1,0xffffffff,string_Position_not_on_node_d_00541880,
                 *(uint32_t *)(*(int32_t *)(arg1 + 0x3ea0) + 0xc));
    }
    cVal2 = HumanAI_RunTo(arg1,*(uint32_t *)(*(int32_t *)(arg1 + 0x3ea0) + 0xc),arg1 + 0x3eb0
                          ,0);
    if (cVal2 != '\0') {
      AIAction_SetStep(arg1,arg2,*(uint32_t *)(arg2 + 0x1c),0);
      return;
    }
  }
  return;
}
