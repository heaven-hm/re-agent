/*
 * Project I.G.I. (2000) - decompiled function 0051EEE0
 *
 * Name      : SmoothQTask_Open
 * Module    : qtask
 * Signature : void SmoothQTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_100 [32];
  uint8_t localValue_e0 [24];
  uint8_t localValue_c8 [56];
  uint8_t localValue_90 [8];
  uint8_t localValue_88 [8];
  uint8_t localValue_80 [8];
  uint8_t localValue_78 [8];
  uint8_t localValue_70 [8];
  uint8_t localValue_68 [8];
  uint8_t localValue_60 [8];
  uint8_t localValue_58 [88];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_SmoothQTask_0054ef70,0x100,unsignedValue1);
  _globalData_00a837a0 = ((uint32_t)(((uint64_t)(globalData_00a837a0_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,SmoothQTask_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),1,SmoothQTask_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),2,SmoothQTask_Process);
  unsignedValue1 = Param_GetTableEvent(SmoothQTask_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(WeatherWaterSky_ProcessMoveRigidObj);
  QTask_RemoveEventCallback(_globalData_00a837a0 & 0xffff,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(SmoothQTask_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(SmoothQTask_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),unsignedValue1);
  globalData_00a837a4 = ParamTable_New(10);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_e0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_c8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_58,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_90,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_88,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_80,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_78,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_70,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a837a4,localValue_100,localValue_60,unsignedValue1);
  TaskType_Set(string_TASKTYPE_SMOOTHQTASK_0054ef58,_globalData_00a837a0 & 0xffff);
  return;
}
