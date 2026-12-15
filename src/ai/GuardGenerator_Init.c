/*
 * Project I.G.I. (2000) - decompiled function 00487BE0
 *
 * Name      : GuardGenerator_Init
 * Module    : ai
 * Signature : void GuardGenerator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void GuardGenerator_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_80 [32];
  uint8_t localValue_60 [88];
  uint8_t localValue_8 [8];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_GuardGenerator_00541098,0x80,unsignedValue1);
  globalData_00541094 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,GuardGenerator_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),1,GuardGenerator_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),2,GuardGenerator_Process);
  unsignedValue1 = Param_GetTableEvent(GuardGenerator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GuardGenerator_Update);
  QTask_RemoveEventCallback(globalData_00541094,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(GuardGenerator_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(GuardGenerator_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(GuardGenerator_WorldRemove);
  QTask_RemoveEventCallback(globalData_00541094,unsignedValue1);
  unsignedValue1 = World_GetEvent0(CombatState_Invoke12);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(Sound_ProcessShadow);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(SubLevel_Process);
  QTask_RemoveEventCallback(globalData_00541094,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(CombatState_Invoke6);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00541094) & 0xFFFFULL))),unsignedValue1);
  globalData_005c8a88 = ParamTable_New(2);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a88,localValue_80,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005c8a88,localValue_80,localValue_8,unsignedValue1);
  return;
}
