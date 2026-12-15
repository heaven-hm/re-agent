/*
 * Project I.G.I. (2000) - decompiled function 0048EBF0
 *
 * Name      : AIWalkToNode_Update
 * Module    : ai
 * Signature : void AIWalkToNode_Update(int32_t parameter1,int32_t parameter2)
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

void AIWalkToNode_Update(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  char characterValue3;

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Walk_To_Node_d_00541c8c,*(uint32_t *)(integerValue1 + 8));
  HumanAI_SetWalk(parameter1);
  unsignedValue2 = *(uint32_t *)(integerValue1 + 8);
  *(uint32_t *)(parameter1 + 0x3e30) = unsignedValue2;
  characterValue3 = HumanAI_RunTo(parameter1,unsignedValue2,0,1);
  if (characterValue3 != '\0') {
    HumanAI_EndAction(parameter1,parameter2);
  }
  return;
}
