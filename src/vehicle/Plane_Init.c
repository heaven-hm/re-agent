/*
 * Project I.G.I. (2000) - decompiled function 004330F0
 *
 * Name      : Plane_Init
 * Module    : vehicle
 * Signature : void Plane_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Plane_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint8_t localVar_888 [340];
  uint8_t localVar_734 [20];
  uint8_t localVar_720 [24];
  uint8_t localVar_708 [12];
  uint8_t localVar_6fc [1356];
  uint8_t localVar_1b0;
  uint8_t localVar_1af [103];
  uint8_t localVar_148 [240];
  uint8_t localVar_58;
  uint8_t localVar_57 [7];
  uint8_t localVar_50 [80];

  type = Vehicle_GetType(0,0);
  type = TaskType_New(string_Plane_0053bfc4,0x888,type);
  _globalData_0053bee8 = ((uint32_t)(((uint64_t)(globalData_0053bee8_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Plane_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),1,Plane_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),2,Plane_Delete);
  type = Param_GetTableEvent(Plane_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Plane_ParamsChanged);
  TaskType_SetHandler(_globalData_0053bee8 & 0xffff,type);
  type = Sound_GetInfoEvent();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(Plane_Control);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  type = Vehicle_GetInputInfoEvent(Plane_GetInputInfo);
  TaskType_SetHandler(_globalData_0053bee8 & 0xffff,type);
  type = Vehicle_GetStateSizeEvent(Heli_GetStateSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  type = Vehicle_GetKeysEvent(Plane_ReadKeys);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  type = Vehicle_GetLoadEvent(Plane_LoadState);
  TaskType_SetHandler(_globalData_0053bee8 & 0xffff,type);
  type = Vehicle_GetSaveEvent(Plane_SaveState);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bee8) & 0xFFFFULL))),type);
  globalData_0057bd54 = ParamTable_New((int)(10));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_720,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_6fc,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_148,type);
  type = Param_Real32x3(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_708,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_734,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_57,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,&localVar_58,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,&localVar_1b0,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_1af,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bd54,localVar_888,localVar_50,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_PLANE_0053bfb4), (int)(_globalData_0053bee8 & 0xffff));
  Random_Init((Random *)(uintptr_t)(&globalData_0057bd48));
  return;

}
