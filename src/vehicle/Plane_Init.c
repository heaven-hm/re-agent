/*
 * Project I.G.I. (2000) - decompiled function 004330F0
 *
 * Name      : Plane_Init
 * Module    : vehicle
 * Signature : uint32_t Plane_Init(void)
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

uint32_t Plane_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t local_888 [340];
  uint8_t local_734 [20];
  uint8_t local_720 [24];
  uint8_t local_708 [12];
  uint8_t local_6fc [1356];
  uint8_t local_1b0;
  uint8_t local_1af [103];
  uint8_t local_148 [240];
  uint8_t local_58;
  uint8_t local_57 [7];
  uint8_t local_50 [80];

  uVal1 = Vehicle_GetType(0,0);
  uVal1 = TaskType_New(string_Plane_0053bfc4,0x888,uVal1);
  _globalData_0053bee8 = ((uint32_t)(((uint64_t)(globalData_0053bee8_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Plane_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),1,Plane_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),2,Plane_Delete);
  uVal1 = Param_GetTableEvent(Plane_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Plane_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,uVal1);
  uVal1 = Sound_GetInfoEvent(Plane_GetSoundInfo);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetControlEvent(Plane_Control);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetInputInfoEvent(Plane_GetInputInfo);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,uVal1);
  uVal1 = Vehicle_GetStateSizeEvent(Heli_GetStateSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetKeysEvent(Plane_ReadKeys);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  uVal1 = Vehicle_GetLoadEvent(Plane_LoadState);
  QTask_RemoveEventCallback(_globalData_0053bee8 & 0xffff,uVal1);
  uVal1 = Vehicle_GetSaveEvent(Plane_SaveState);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),uVal1);
  globalData_0057bd54 = ParamTable_New(10);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_720,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_6fc,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_148,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_708,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_734,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_57,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,&local_58,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,&local_1b0,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_1af,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bd54,local_888,local_50,uVal1);
  Script_RegisterConstant(string_TASKTYPE_PLANE_0053bfb4,_globalData_0053bee8 & 0xffff);
  Random_Init(&globalData_0057bd48);
  return;
}
