/*
 * Project I.G.I. (2000) - decompiled function 0048C760
 *
 * Name      : AICombat_Reposition
 * Module    : ai
 * Signature : void AICombat_Reposition(int32_t parameter1,int32_t parameter2)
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

void AICombat_Reposition(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  uint32_t unsignedValue3;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  AnimSound_LoadParameters(parameter1,0xffffffff,string_Combat_RePosition_0054189c);
  *(uint32_t *)(parameter1 + 0x3cdc) = 0x3f800000;
  AICombat_Update(parameter1,integerValue1 + 8);
  if (*(int32_t *)(parameter1 + 0x3de4) == 0) {
    HumanAI_EndAction(parameter1,parameter2);
    return;
  }
  if (*(int32_t *)(parameter1 + 0x3ea0) == 0) {
    unsignedValue3 = Task_GetId(parameter1);
    Warning_Show(string_HumanAI_d_has_no_nodeoccupatio_00541858,unsignedValue3);
  }
  else {
    unsignedValue3 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),
                          *(uint32_t *)(*(int32_t *)(parameter1 + 0x3ea0) + 0xc));
    characterValue2 = Graph_IsInNode(parameter1 + 0x3eb0,unsignedValue3,0x33333333,0x3fd33333,0);
    if (characterValue2 == '\0') {
      AnimSound_LoadParameters
                (parameter1,0xffffffff,string_Position_not_on_node_d_00541880,
                 *(uint32_t *)(*(int32_t *)(parameter1 + 0x3ea0) + 0xc));
    }
    characterValue2 = HumanAI_RunTo(parameter1,*(uint32_t *)(*(int32_t *)(parameter1 + 0x3ea0) + 0xc),parameter1 + 0x3eb0
                          ,0);
    if (characterValue2 != '\0') {
      AIAction_SetStep(parameter1,parameter2,*(uint32_t *)(parameter2 + 0x1c),0);
      return;
    }
  }
  return;
}
