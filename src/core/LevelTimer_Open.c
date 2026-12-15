/*
 * Project I.G.I. (2000) - decompiled function 0051BAC0
 *
 * Name      : LevelTimer_Open
 * Module    : core
 * Signature : void LevelTimer_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelTimer_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_110 [32];
  uint8_t localValue_f0 [24];
  uint8_t localValue_d8 [40];
  uint8_t localValue_b0 [12];
  uint8_t localValue_a4 [80];
  uint8_t localValue_54 [84];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_LevelTimer_0054ee30,0x110,unsignedValue1);
  _globalData_00a83774 = ((uint32_t)(((uint64_t)(globalData_00a83774_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,LevelTimer_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),1,LevelTimer_Tick);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),2,LevelTimer_Process);
  unsignedValue1 = Param_GetTableEvent(LevelTimer_GetParamTable);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(LevelTimer_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_00a83774 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(LevelTimer_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(LevelTimer_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a83774) & 0xFFFFULL))),unsignedValue1);
  globalData_00a83778 = ParamTable_New(5);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a83778,localValue_110,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a83778,localValue_110,localValue_d8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a83778,localValue_110,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a83778,localValue_110,localValue_54,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a83778,localValue_110,localValue_b0,unsignedValue1);
  TaskType_Set(string_TASKTYPE_LEVELTIMER_0054ee1c,_globalData_00a83774 & 0xffff);
  return;
}
