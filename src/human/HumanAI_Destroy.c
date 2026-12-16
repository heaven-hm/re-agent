/*
 * Project I.G.I. (2000) - decompiled function 0044FFC0
 *
 * Name      : HumanAI_Destroy
 * Module    : human
 * Signature : uint32_t HumanAI_Destroy(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_Destroy(int32_t param1)
{
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  int32_t deactivateEvent;

  if (*(int32_t *)(uintptr_t)(int64_t)((param1 + 0x3e4c)) != 0) {
    TaskRef_Remove((Task **)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((param1 + 0x3e4c))));
    *(uint32_t *)(uintptr_t)(int64_t)((param1 + 0x3e4c)) = 0;
  }
  if (*(int32_t *)(param1 + 0x3c70) != 0) {
    Script_Free((Script *)(uintptr_t)(*(int32_t *)(param1 + 0x3c70)));
  }
  if (*(int32_t *)(param1 + 0x3ea0) != 0) {
    NodeGrid_Release((NodeGrid *)(uintptr_t)(*(int32_t *)(param1 + 0x3ea0)), (int)(*(uint32_t *)(param1 + 0x3ea4)), (int)(*(uint32_t *)(param1 + 0x3ea4)));
  }
  HumanAI_ClearMove((HumanAI *)(uintptr_t)(param1));
  HumanAI_FreeEvents((HumanAI *)(uintptr_t)(param1));
  if (*(int32_t *)(param1 + 0x3ab0) != 0) {
    AIClaim_Release((Claim *)(uintptr_t)(*(int32_t *)(param1 + 0x3ab0)));
  }
  if (*(int32_t *)(param1 + 0x3ab4) != 0) {
    AIClaim_Release((Claim *)(uintptr_t)(*(int32_t *)(param1 + 0x3ab4)));
  }
  deactivateEvent = Task_GetId((Task *)(uintptr_t)(param1));
  if (-1 < deactivateEvent) {
    deactivateEvent = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[deactivateEvent * 0x180 + (uint32_t)*(uint16_t *)(param1 + 0x1c)])(param1);
    }
  }
  uintPtr1 = *(uint32_t **)(param1 + 0x8fc);
  for (uintPtr2 = (uint32_t *)**(uint32_t **)(param1 + 0x8fc); uintPtr2 != (uint32_t *)0x0;
      uintPtr2 = (uint32_t *)*uintPtr2) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(param1), (AIAction *)(uintptr_t)(uintPtr1));
    uintPtr1 = uintPtr2;
  }
  if (*(char *)(param1 + 0x3a28) != '\0') {
    AIDetection_RemoveRefs((AIDetection *)(uintptr_t)(param1 + 0x15f8));
  }
  return 0;
}
