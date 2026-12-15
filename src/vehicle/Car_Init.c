/*
 * Project I.G.I. (2000) - decompiled function 0042DCF0
 *
 * Name      : Car_Init
 * Module    : vehicle
 * Signature : void Car_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.971, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Car_Init(void)
{
  uint16_t unsignedValue1;

  Unresolved_004A54A0();
  Vehicle_GetType();
  unsignedValue1 = TaskType_Register();
  _globalData_0053bda8 = ((uint32_t)(((uint64_t)(globalData_0053bda8_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback();
  QTask_TriggerEvent();
  QTask_TriggerEvent();
  Param_GetTableEvent();
  QTask_RemoveEventCallback();
  Param_GetChangedEvent();
  QTask_RemoveEventCallback();
  Sound_GetInfoEvent();
  QTask_RemoveEventCallback();
  Game_GetEvent11();
  QTask_RemoveEventCallback();
  Game_GetEvent14();
  QTask_RemoveEventCallback();
  Vehicle_GetControlEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetInputInfoEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetStateSizeEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetKeysEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetLoadEvent();
  QTask_RemoveEventCallback();
  Vehicle_GetSaveEvent();
  QTask_RemoveEventCallback();
  AIDetection_GetEvent0();
  QTask_RemoveEventCallback();
  Vehicle_GetExplodeEvent();
  QTask_RemoveEventCallback();
  ComputerMap_GetSelectEvent();
  QTask_RemoveEventCallback();
  AIDetection_GetEvent2();
  QTask_RemoveEventCallback();
  World_GetEvent1();
  QTask_RemoveEventCallback();
  Level_GetActivateEvent();
  QTask_TriggerEvent();
  Level_GetDeactivateEvent();
  QTask_TriggerEvent();
  globalData_0057bd28 = ParamTable_New();
  _globalData_0057bd20 = 0;
  _globalData_0057bd24 = 0x447a0000;
  Param_ObjectPos();
  Script_UndefinedParameterTy();
  Param_Real32x9();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  Param_Real32x3();
  Script_UndefinedParameterTy();
  Param_String16();
  Script_UndefinedParameterTy();
  Param_Bool8();
  Script_UndefinedParameterTy();
  Param_Bool8();
  Script_UndefinedParameterTy();
  Param_VarString();
  Script_UndefinedParameterTy();
  Param_VarString();
  Script_UndefinedParameterTy();
  Param_VarString();
  Script_UndefinedParameterTy();
  Param_Degrees();
  Script_UndefinedParameterTy();
  Param_Degrees();
  Script_UndefinedParameterTy();
  Param_Real32();
  Script_UndefinedParameterTy();
  TaskType_Set();
  return;
}
