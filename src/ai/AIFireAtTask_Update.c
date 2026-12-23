/*
 * Project I.G.I. (2000) - decompiled function 0048EE00
 *
 * Name      : AIFireAtTask_Update
 * Module    : ai
 * Signature : void AIFireAtTask_Update(HumanAI * humanAI, AIAction * aiAction)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIFireAtTask_Update(HumanAI * humanAI, AIAction * aiAction)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(aiAction));
  int32_t intValue1;
  char charValue2;
  int32_t get;
  int32_t byId;
  uint16_t extraOutVar;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  int32_t aiStack_8 [2];

  intValue1 = *(int32_t *)(valueA + 0x28);
  uintPtr5 = (uint32_t *)(intValue1 + 8);
  get = WeaponSlots_Get((Task **)(uintptr_t)(*(int32_t *)(aiState + 0x14) + 0x4c4), (int)(0));
  Debug_Log
            (aiState,0xffffffff,string_Fire_At_Task_d_d_00541d2c,*uintPtr5,
             *(uint32_t *)(intValue1 + 0xc));
  byId = *(int32_t *)(intValue1 + 0xc);
  *(int32_t *)(intValue1 + 0xc) = byId + -1;
  if ((byId < 0) || (get == 0)) {
    HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
  }
  else {
    Weapon_GetAmmo((Task *)(uintptr_t)(get), (int *)(uintptr_t)(aiStack_8));
    if (aiStack_8[0] == 0) {
      if (*(char *)(intValue1 + 0x18) != '\0') {
        *(uint32_t *)(aiState + 0x3c94) = 0x3f800000;
        return;
      }
      Weapon_UseAmmo(get,1);
      *(uint8_t *)(intValue1 + 0x19) = 0;
    }
    byId = Task_FindById((int)(*uintPtr5));
    if (byId == 0) {
      Warning_Show((const char *)(uintptr_t)(string_HumanAI_FireAtTask_task_id_00541cfc), *uintPtr5);
      HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
      return;
    }
    charValue2 = TaskType_IsA
                      ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(byId + 0x1c)) & 0xFFFFULL)))), (uint16_t)(globalData_00548638));
    if (charValue2 == '\0') {
      Warning_Show((const char *)(uintptr_t)(string_FireAtTask_target_not_based_on_q_00541ccc));
      HumanAI_EndAction((HumanAI *)(uintptr_t)(aiState), (AIAction *)(uintptr_t)(valueA));
      return;
    }
    uintPtr5 = (uint32_t *)(byId + 0x20);
    uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e88));
    for (get = 6; get != 0; get = get + -1) {
      *uintPtr6 = *uintPtr5;
      uintPtr5 = uintPtr5 + 1;
      uintPtr6 = uintPtr6 + 1;
    }
    if (*(char *)(intValue1 + 0x19) == '\0') {
      AICombat_StartBurst((HumanAI *)(uintptr_t)(aiState), (char)(0));
      *(uint8_t *)(intValue1 + 0x19) = 1;
      if (*(char *)(intValue1 + 0x19) == '\0') {
        return;
      }
    }
    if (-1 < *(int32_t *)(intValue1 + 0x14)) {
      *(int32_t *)(intValue1 + 0x14) = *(int32_t *)(intValue1 + 0x14) + -1;
      return;
    }
    charValue2 = AICombat_Fire((HumanAI *)(uintptr_t)(aiState));
    if (charValue2 != '\0') {
      *(uint8_t *)(intValue1 + 0x19) = 0;
      *(uint32_t *)(intValue1 + 0x14) = *(uint32_t *)(intValue1 + 0x10);
      return;
    }
  }
  return;

}
