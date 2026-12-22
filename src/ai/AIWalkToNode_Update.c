/*
 * Project I.G.I. (2000) - decompiled function 0048EBF0
 *
 * Name      : AIWalkToNode_Update
 * Module    : ai
 * Signature : void AIWalkToNode_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIWalkToNode_Update(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  uint32_t uintValue2;
  char charValue3;

  intValue1 = *((int32_t *)igi_ptr((uintptr_t)((valueA + 0x28))));
  Debug_Log
            (aiState,0xffffffff,string_Walk_To_Node_d_00541c8c,*((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 8)))));
  HumanAI_SetWalk((HumanAI *)(uintptr_t)(aiState));
  uintValue2 = *((uint32_t *)igi_ptr((uintptr_t)((intValue1 + 8))));
  *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e30)) = uintValue2;
  charValue3 = HumanAI_RunTo((HumanAI *)(uintptr_t)(aiState), (int)(uintValue2), (const Vec3d *)(uintptr_t)(0), (char)(1));
  if (charValue3 != '\0') {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
  }
  return;

}
