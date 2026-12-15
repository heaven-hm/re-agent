/*
 * Project I.G.I. (2000) - decompiled function 00508FA0
 *
 * Name      : AIGraph_Init
 * Module    : ai
 * Signature : void AIGraph_Init(void)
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

void AIGraph_Init(void)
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
  uint8_t localValue_c0 [128];
  uint8_t localValue_40 [8];
  uint8_t localValue_38 [8];
  uint8_t localValue_30 [8];
  uint8_t localValue_28 [8];
  uint8_t localValue_20 [8];
  uint8_t localValue_18 [20];
  uint8_t localValue_4 [4];

  unsignedValue1 = Graph_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_AIGraph_0054e888,0xc0,unsignedValue1);
  globalData_0054e83c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AnimSpline_InvokeLoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),2,AIGraph_Setup);
  unsignedValue1 = Graph_GetAllocEvent(AnimSpline_Invoke7);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Graph_GetSaveEvent(AIGraph_Process);
  QTask_RemoveEventCallback(globalData_0054e83c,unsignedValue1);
  unsignedValue1 = Graph_GetUnusedEvent0(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Graph_GetNodeAddEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Graph_GetLoadEvent(AnimSpline_Invoke27);
  QTask_RemoveEventCallback(globalData_0054e83c,unsignedValue1);
  unsignedValue1 = Graph_GetNodeLoadEvent(AIGraph_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(AIGraph_GetParamTable);
  QTask_RemoveEventCallback(globalData_0054e83c,unsignedValue1);
  _globalData_00a7b2c0 = 0;
  _globalData_00a7b2c4 = 0x40340000;
  _globalData_00a7b2b8 = 0x33333333;
  _globalData_00a7b2bc = 0x3fd33333;
  _globalData_00a7b2b0 = 0;
  _globalData_00a7b2b4 = 0x3ff00000;
  _globalData_00a7b2a8 = 0x47ae147b;
  _globalData_00a7b2ac = 0x3f847ae1;
  unsignedValue1 = Graph_GetParamTable(7);
  globalData_00a7b2cc = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_40,unsignedValue1);
  unsignedValue1 = Param_Real64(5,0);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_38,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Real64(7,&globalData_00a7b2b8);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_28,unsignedValue1);
  unsignedValue1 = Param_Real64(7,0);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_4,unsignedValue1);
  unsignedValue1 = Param_Real64(7,&globalData_00a7b2a8);
  Script_UndefinedParameterTy(globalData_00a7b2cc,localValue_c0,localValue_18,unsignedValue1);
  Script_NoFreeNodesizeElemen(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e83c) & 0xFFFFULL))),0x240);
  globalData_00a7b2d0 = NodeCriteria_Register(string_NODECRITERIA_DOOR_0054e874);
  globalData_00a7b2d4 = NodeCriteria_Register(string_NODECRITERIA_VIEW_0054e860);
  globalData_00a7b2d8 = NodeCriteria_Register(string_NODECRITERIA_STAIR_0054e84c);
  Script_GraphstreamCollision(string_RouteTable_0054e840,10,AIGraph_Cleanup);
  return;
}
