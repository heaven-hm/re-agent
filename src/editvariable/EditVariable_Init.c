/*
 * Project I.G.I. (2000) - decompiled function 00488800
 *
 * Name      : EditVariable_Init
 * Module    : editvariable
 * Signature : void EditVariable_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

void EditVariable_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_e0 [32];
  uint8_t localValue_c0 [24];
  uint8_t localValue_a8 [80];
  uint8_t localValue_58 [80];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_EditVariable_005410d4,0xe0,unsignedValue1);
  globalData_005410d0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,EditVariable_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),1,EditVariable_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),2,EditVariable_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),3,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(EditVariable_GetParams);
  QTask_RemoveEventCallback(globalData_005410d0,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(EditVariable_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(EditVariable_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(EditVariable_Cleanup);
  QTask_TriggerEvent(globalData_005410d0,unsignedValue1);
  globalData_005c8a9c = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005c8a9c,localValue_e0,localValue_c0,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005c8a9c,localValue_e0,localValue_8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a9c,localValue_e0,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8a9c,localValue_e0,localValue_58,unsignedValue1);
  return;
}
