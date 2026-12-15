/*
 * Project I.G.I. (2000) - decompiled function 0044FFC0
 *
 * Name      : HumanAI_Destroy
 * Module    : human
 * Signature : void HumanAI_Destroy(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAI_Destroy(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  if (*(int32_t *)(parameter1 + 0x3e4c) != 0) {
    TaskRef_Remove(*(int32_t *)(parameter1 + 0x3e4c));
    *(uint32_t *)(parameter1 + 0x3e4c) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x3c70) != 0) {
    Script_Free(*(int32_t *)(parameter1 + 0x3c70));
  }
  if (*(int32_t *)(parameter1 + 0x3ea0) != 0) {
    NodeGrid_Release(*(int32_t *)(parameter1 + 0x3ea0),*(uint32_t *)(parameter1 + 0x3ea4),
                     *(uint32_t *)(parameter1 + 0x3ea4));
  }
  HumanAI_ClearMove(parameter1);
  HumanAI_FreeEvents(parameter1);
  if (*(int32_t *)(parameter1 + 0x3ab0) != 0) {
    AIClaim_Release(*(int32_t *)(parameter1 + 0x3ab0));
  }
  if (*(int32_t *)(parameter1 + 0x3ab4) != 0) {
    AIClaim_Release(*(int32_t *)(parameter1 + 0x3ab4));
  }
  integerValue3 = Task_GetId(parameter1);
  if (-1 < integerValue3) {
    integerValue3 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[integerValue3 * 0x180 + (uint32_t)*(uint16_t *)(parameter1 + 0x1c)])(parameter1);
    }
  }
  unsignedPointer1 = *(uint32_t **)(parameter1 + 0x8fc);
  for (unsignedPointer2 = (uint32_t *)**(uint32_t **)(parameter1 + 0x8fc); unsignedPointer2 != (uint32_t *)0x0;
      unsignedPointer2 = (uint32_t *)*unsignedPointer2) {
    HumanAI_EndAction(parameter1,unsignedPointer1);
    unsignedPointer1 = unsignedPointer2;
  }
  if (*(char *)(parameter1 + 0x3a28) != '\0') {
    AIDetection_RemoveRefs(parameter1 + 0x15f8);
  }
  return;
}
