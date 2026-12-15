/*
 * Project I.G.I. (2000) - decompiled function 004872C0
 *
 * Name      : ConditionalContainer_Init
 * Module    : sound
 * Signature : void ConditionalContainer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Init(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_114 [32];
  uint8_t localValue_f4 [80];
  uint8_t localValue_a4 [80];
  uint8_t localValue_54 [84];

  unsignedValue1 = Container_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_ConditionalContainer_0054107c,0x114,unsignedValue1);
  globalData_005c8a80 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ConditionalContainer_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),1,ConditionalContainer_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),2,ConditionalContainer_Process);
  unsignedValue1 = RigidDynCubeObj_GetEvent2(Sound_ProcessShadow);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(ConditionalContainer_GetParams);
  QTask_RemoveEventCallback(globalData_005c8a80,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ConditionalContainer_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(CombatState_Invoke25);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),3,ConditionalContainer_OnEvent);
  unsignedValue1 = Level_GetActivateEvent(ConditionalContainer_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ConditionalContainer_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(CombatState_Invoke6);
  QTask_RemoveEventCallback(globalData_005c8a80,unsignedValue1);
  unsignedValue1 = World_GetEvent1(ConditionalContainer_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(ConditionalContainer_WorldAdd);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a80) & 0xFFFFULL))),unsignedValue1);
  globalData_005c8a7c = ParamTable_New(3);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a7c,localValue_114,localValue_f4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a7c,localValue_114,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a7c,localValue_114,localValue_54,unsignedValue1);
  return;
}
