/*
 * Project I.G.I. (2000) - decompiled function 0048EE00
 *
 * Name      : AIFireAtTask_Update
 * Module    : ai
 * Signature : uint32_t AIFireAtTask_Update(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.4, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIFireAtTask_Update(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  char cVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint16_t extraOutVar;
  uint32_t * uPtr5;
  uint32_t * uPtr6;
  int32_t aiStack_8 [2];

  iVal1 = *(int32_t *)(arg2 + 0x28);
  uPtr5 = (uint32_t *)(iVal1 + 8);
  iVal3 = WeaponSlots_Get(*(int32_t *)(arg1 + 0x14) + 0x4c4,0);
  Debug_Log
            (arg1,0xffffffff,string_Fire_At_Task_d_d_00541d2c,*uPtr5,
             *(uint32_t *)(iVal1 + 0xc));
  iVal4 = *(int32_t *)(iVal1 + 0xc);
  *(int32_t *)(iVal1 + 0xc) = iVal4 + -1;
  if ((iVal4 < 0) || (iVal3 == 0)) {
    HumanAI_EndAction(arg1,arg2);
  }
  else {
    Weapon_GetAmmo(iVal3,aiStack_8);
    if (aiStack_8[0] == 0) {
      if (*(char *)(iVal1 + 0x18) != '\0') {
        *(uint32_t *)(arg1 + 0x3c94) = 0x3f800000;
        return;
      }
      Weapon_UseAmmo(iVal3,1);
      *(uint8_t *)(iVal1 + 0x19) = 0;
    }
    iVal4 = Task_FindById(*uPtr5);
    if (iVal4 == 0) {
      Warning_Show(string_HumanAI_FireAtTask_task_id_00541cfc,*uPtr5);
      HumanAI_EndAction(arg1,arg2);
      return;
    }
    cVal2 = TaskType_IsA
                      (((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(iVal4 + 0x1c)) & 0xFFFFULL))),globalData_00548638);
    if (cVal2 == '\0') {
      Warning_Show(string_FireAtTask_target_not_based_on_q_00541ccc);
      HumanAI_EndAction(arg1,arg2);
      return;
    }
    uPtr5 = (uint32_t *)(iVal4 + 0x20);
    uPtr6 = (uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e88));
    for (iVal3 = 6; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr6 = *uPtr5;
      uPtr5 = uPtr5 + 1;
      uPtr6 = uPtr6 + 1;
    }
    if (*(char *)(iVal1 + 0x19) == '\0') {
      AICombat_StartBurst(arg1,0);
      *(uint8_t *)(iVal1 + 0x19) = 1;
      if (*(char *)(iVal1 + 0x19) == '\0') {
        return;
      }
    }
    if (-1 < *(int32_t *)(iVal1 + 0x14)) {
      *(int32_t *)(iVal1 + 0x14) = *(int32_t *)(iVal1 + 0x14) + -1;
      return;
    }
    cVal2 = AICombat_Fire(arg1);
    if (cVal2 != '\0') {
      *(uint8_t *)(iVal1 + 0x19) = 0;
      *(uint32_t *)(iVal1 + 0x14) = *(uint32_t *)(iVal1 + 0x10);
      return;
    }
  }
  return;
}
