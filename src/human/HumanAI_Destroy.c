/*
 * Project I.G.I. (2000) - decompiled function 0044FFC0
 *
 * Name      : HumanAI_Destroy
 * Module    : human
 * Signature : uint32_t HumanAI_Destroy(int32_t arg1)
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

uint32_t HumanAI_Destroy(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t * uPtr2;
  int32_t iVal3;

  if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) != 0) {
    TaskRef_Remove(*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e4c)) = 0;
  }
  if (*(int32_t *)(arg1 + 0x3c70) != 0) {
    Script_Free(*(int32_t *)(arg1 + 0x3c70));
  }
  if (*(int32_t *)(arg1 + 0x3ea0) != 0) {
    NodeGrid_Release(*(int32_t *)(arg1 + 0x3ea0),*(uint32_t *)(arg1 + 0x3ea4),
                     *(uint32_t *)(arg1 + 0x3ea4));
  }
  HumanAI_ClearMove(arg1);
  HumanAI_FreeEvents(arg1);
  if (*(int32_t *)(arg1 + 0x3ab0) != 0) {
    AIClaim_Release(*(int32_t *)(arg1 + 0x3ab0));
  }
  if (*(int32_t *)(arg1 + 0x3ab4) != 0) {
    AIClaim_Release(*(int32_t *)(arg1 + 0x3ab4));
  }
  iVal3 = Task_GetId(arg1);
  if (-1 < iVal3) {
    iVal3 = Level_GetDeactivateEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)*(uint16_t *)(arg1 + 0x1c)])(arg1);
    }
  }
  uPtr1 = *(uint32_t **)(arg1 + 0x8fc);
  for (uPtr2 = (uint32_t *)**(uint32_t **)(arg1 + 0x8fc); uPtr2 != (uint32_t *)0x0;
      uPtr2 = (uint32_t *)*uPtr2) {
    HumanAI_EndAction(arg1,uPtr1);
    uPtr1 = uPtr2;
  }
  if (*(char *)(arg1 + 0x3a28) != '\0') {
    AIDetection_RemoveRefs(arg1 + 0x15f8);
  }
  return;
}
