/*
 * Project I.G.I. (2000) - decompiled function 0048EE00
 *
 * Name      : AIFireAtTask_Update
 * Module    : ai
 * Signature : void AIFireAtTask_Update(int32_t parameter1,int32_t parameter2)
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

void AIFireAtTask_Update(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  int32_t aiStack_8 [2];

  integerValue1 = *(int32_t *)(parameter2 + 0x28);
  unsignedPointer5 = (uint32_t *)(integerValue1 + 8);
  integerValue3 = Table_GetAt(*(int32_t *)(parameter1 + 0x14) + 0x4c4,0);
  AnimSound_LoadParameters
            (parameter1,0xffffffff,string_Fire_At_Task_d_d_00541d2c,*unsignedPointer5,
             *(uint32_t *)(integerValue1 + 0xc));
  integerValue4 = *(int32_t *)(integerValue1 + 0xc);
  *(int32_t *)(integerValue1 + 0xc) = integerValue4 + -1;
  if ((integerValue4 < 0) || (integerValue3 == 0)) {
    HumanAI_EndAction(parameter1,parameter2);
  }
  else {
    Weapon_GetAmmo(integerValue3,aiStack_8);
    if (aiStack_8[0] == 0) {
      if (*(char *)(integerValue1 + 0x18) != '\0') {
        *(uint32_t *)(parameter1 + 0x3c94) = 0x3f800000;
        return;
      }
      Weapon_UseAmmo(integerValue3,1);
      *(uint8_t *)(integerValue1 + 0x19) = 0;
    }
    integerValue4 = Task_FindById(*unsignedPointer5);
    if (integerValue4 == 0) {
      Warning_Show(string_HumanAI_FireAtTask_task_id_00541cfc,*unsignedPointer5);
      HumanAI_EndAction(parameter1,parameter2);
      return;
    }
    characterValue2 = TaskType_IsDerivedFrom
                      (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)(integerValue4 + 0x1c)) & 0xFFFFULL))),globalData_00548638);
    if (characterValue2 == '\0') {
      Warning_Show(string_FireAtTask_target_not_based_on_q_00541ccc);
      HumanAI_EndAction(parameter1,parameter2);
      return;
    }
    unsignedPointer5 = (uint32_t *)(integerValue4 + 0x20);
    unsignedPointer6 = (uint32_t *)(parameter1 + 0x3e88);
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer6 = *unsignedPointer5;
      unsignedPointer5 = unsignedPointer5 + 1;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    if (*(char *)(integerValue1 + 0x19) == '\0') {
      Combat_BeginBurst(parameter1,0);
      *(uint8_t *)(integerValue1 + 0x19) = 1;
      if (*(char *)(integerValue1 + 0x19) == '\0') {
        return;
      }
    }
    if (-1 < *(int32_t *)(integerValue1 + 0x14)) {
      *(int32_t *)(integerValue1 + 0x14) = *(int32_t *)(integerValue1 + 0x14) + -1;
      return;
    }
    characterValue2 = Combat_RunFire(parameter1);
    if (characterValue2 != '\0') {
      *(uint8_t *)(integerValue1 + 0x19) = 0;
      *(uint32_t *)(integerValue1 + 0x14) = *(uint32_t *)(integerValue1 + 0x10);
      return;
    }
  }
  return;
}
