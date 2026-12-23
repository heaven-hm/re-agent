/*
 * Project I.G.I. (2000) - decompiled function 0048AE90
 *
 * Name      : AICombat_DecideFemale
 * Module    : ai
 * Signature : int AICombat_DecideFemale(HumanAI * humanAI, CombatData * combatData)
 * Evidence  : CFG gate PASS, structural score 0.286, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int AICombat_DecideFemale(HumanAI * humanAI, CombatData * combatData)
{
  int32_t * aiState = (int32_t *)igi_ptr((uintptr_t)(humanAI));
  int32_t cdDrive = (int32_t)igi_guest_addr((const void *)(combatData));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  char inNode;
  uint32_t node;
  int32_t gunAmmo;

  intValue3 = cdDrive;
  ptrVal2 = aiState;
  intValue1 = aiState[0xf79];
  gunAmmo = *(int32_t *)(cdDrive + 0x18);
  *(uint32_t *)(cdDrive + 0x18) = 0;
  AITarget_SetState((AITarget *)(uintptr_t)(aiState[0xeaa]), (HumanAI *)(uintptr_t)(aiState), (int)(0xffffffff));
  if (ptrVal2[0xf7a] == -1) {
    node = Graph_GetNode((Graph *)(uintptr_t)((Graph *)(ptrVal2[0xedb])), (int)((int)(ptrVal2[0xf8b])));
    node = DynCubeObj_GetPosition(ptrVal2[5],node);
    inNode = Graph_IsInNode(node);
    if (inNode == '\0') {
      return (int)('\x04');
    }
  }
  if (*(char *)(intValue1 + 0x29) == '\0') {
    gunAmmo = gunAmmo + 1;
    *(int32_t *)(intValue3 + 0x18) = gunAmmo;
    if (0xf < gunAmmo % 0x1e) {
      aiState = (int32_t *)0x0;
      AICombat_FindCover(&aiState,ptrVal2,0,5);
      if ((aiState != (int32_t *)0x0) && (*aiState != ptrVal2[0xf8b])) {
        *(uint8_t *)(ptrVal2 + 0xf7c) = 0;
        ptrVal2[0xf7a] = *aiState;
        *(uint32_t *)(intValue3 + 0x18) = 0;
        return (int)('\x05');
      }
    }
    return (int)((ptrVal2[0xf54] < *(int32_t *)(intValue3 + 0x18)) + '\x06');
  }
  gunAmmo = HumanAI_GetGunAmmo((HumanAI *)(uintptr_t)(ptrVal2));
  if (gunAmmo == 0) {
    AITarget_SetState((AITarget *)(uintptr_t)(ptrVal2[0xeaa]), (HumanAI *)(uintptr_t)(ptrVal2), (int)(1));
    return (int)('\0');
  }
  if (*(double *)(ptrVal2 + 0xf70) < *(double *)(intValue3 + 8)) {
    aiState = (int32_t *)0x0;
    AICombat_FindCover(&aiState,ptrVal2,1,5);
    if ((aiState != (int32_t *)0x0) && (*aiState != ptrVal2[0xf8b])) {
      ptrVal2[0xf7a] = *aiState;
      return (int)('\x05');
    }
  }
  gunAmmo = AITarget_CountState((AITarget *)(uintptr_t)(ptrVal2[0xeaa]), (int)(0));
  if (gunAmmo < 3) {
    AITarget_SetState((AITarget *)(uintptr_t)(ptrVal2[0xeaa]), (HumanAI *)(uintptr_t)(ptrVal2), (int)(0));
    return (int)('\x02');
  }
  AITarget_SetState((AITarget *)(uintptr_t)(ptrVal2[0xeaa]), (HumanAI *)(uintptr_t)(ptrVal2), (int)(2));
  return (int)('\x06');

}
