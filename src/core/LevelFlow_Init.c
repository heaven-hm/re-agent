/*
 * Project I.G.I. (2000) - decompiled function 00488BB0
 *
 * Name      : LevelFlow_Init
 * Module    : core
 * Signature : void LevelFlow_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_128 [32];
  uint8_t localValue_108 [24];
  uint8_t localValue_f0 [52];
  uint8_t localValue_bc [4];
  uint8_t localValue_b8 [4];
  uint8_t localValue_b4 [8];
  uint8_t localValue_ac [80];
  uint8_t localValue_5c [92];

  _globalData_005c8ab4 = DynObj_MtpNlodvirmodelD(string_306_01_1_00541154);
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_LevelFlow_00541148,0x128,unsignedValue1);
  _globalData_005c8ab8 = ((uint32_t)(((uint64_t)(globalData_005c8ab8_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,LevelFlow_CheckState);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),1,LevelFlow_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),2,LevelFlow_Delete);
  unsignedValue1 = Param_GetTableEvent(CombatState_Invoke5);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(LevelFlow_Setup);
  QTask_RemoveEventCallback(_globalData_005c8ab8 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(LevelFlow_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(LevelFlow_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8ab8) & 0xFFFFULL))),7,0);
  globalData_005c8aa4 = ParamTable_New(7);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_108,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_f0,unsignedValue1);
  unsignedValue1 = Param_Range0100();
  unsignedValue1 = Param_Real32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_bc,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_ac,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_b8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_005c8aa4,localValue_128,localValue_b4,unsignedValue1);
  TaskType_Set(string_TASKTYPE_LEVELFLOW_00541134,_globalData_005c8ab8 & 0xffff);
  Game_DefineOptions(string_LevelFlow_GetBreakCutSceneKey_00541114,LevelFlow_GetBreakCutSceneKey,0,0);
  Game_DefineOptions(string_LevelFlow_LevelFailed_005410fc,LevelFlow_LevelFailed,0,0);
  Game_DefineOptions(string_LevelFlow_IsCountryUSA_005410e4,LevelFlow_IsCountryUSA,0,0);
  return;
}
