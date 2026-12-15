/*
 * Project I.G.I. (2000) - decompiled function 004330F0
 *
 * Name      : Plane_Init
 * Module    : vehicle
 * Signature : void Plane_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_Init(void)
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
  uint8_t localValue_888 [340];
  uint8_t localValue_734 [20];
  uint8_t localValue_720 [24];
  uint8_t localValue_708 [12];
  uint8_t localValue_6fc [1356];
  uint8_t localValue_1b0;
  uint8_t localValue_1af [103];
  uint8_t localValue_148 [240];
  uint8_t localValue_58;
  uint8_t localValue_57 [7];
  uint8_t localValue_50 [80];

  unsignedValue1 = Vehicle_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Plane_0053bfc4,0x888,unsignedValue1);
  _globalData_0053bee8 = ((uint32_t)(((uint64_t)(globalData_0053bee8_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Plane_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),1,Plane_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),2,Plane_Process);
  unsignedValue1 = Param_GetTableEvent(Plane_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(Plane_Update);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,unsignedValue1);
  unsignedValue1 = Sound_GetInfoEvent(Plane_GetSoundInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(Plane_ReceiveChannels);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(Plane_GetInputInfo);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,unsignedValue1);
  unsignedValue1 = Vehicle_GetStateSizeEvent(Heli_GetStateSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetKeysEvent(Plane_ReadKeys);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetLoadEvent(Plane_LoadState);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,unsignedValue1);
  unsignedValue1 = Vehicle_GetSaveEvent(Plane_SaveState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),unsignedValue1);
  globalData_0057bd54 = ParamTable_New(10);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_720,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_6fc,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_148,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_708,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_734,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_57,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,&localValue_58,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,&localValue_1b0,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_1af,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057bd54,localValue_888,localValue_50,unsignedValue1);
  TaskType_Set(string_TASKTYPE_PLANE_0053bfb4,_globalData_0053bee8 & 0xffff);
  Random_Init(&globalData_0057bd48);
  return;
}
