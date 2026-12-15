/*
 * Project I.G.I. (2000) - decompiled function 00518760
 *
 * Name      : GraphNode_Open
 * Module    : graphnode
 * Signature : void GraphNode_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphnode.h"

void GraphNode_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_118 [56];
  uint8_t localValue_e0 [224];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_GraphNode_0054ed0c,0x118,unsignedValue1);
  globalData_0054ec9c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,GraphNode_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),1,GraphNode_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),2,WeatherWaterSky_Invoke18);
  unsignedValue1 = Param_GetChangedEvent(GraphNode_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(WeatherWaterSky_InvokeFindType);
  QTask_RemoveEventCallback(globalData_0054ec9c,unsignedValue1);
  unsignedValue1 = Graph_GetUnusedEvent1(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054ec9c) & 0xFFFFULL))),unsignedValue1);
  _globalData_00a800f0 = DynObj_MtpNlodvirmodelD(string_1703_01_1_0054ed00);
  unsignedPointer2 = &globalData_00a800fc;
  do {
    *(uint8_t *)(unsignedPointer2 + -1) = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 2;
  } while ((int32_t)unsignedPointer2 < 0xa801fc);
  globalData_00a801fc = ParamTable_New(1);
  unsignedValue1 = Param_Int32(2,0);
  Script_UndefinedParameterTy(globalData_00a801fc,localValue_118,localValue_e0,unsignedValue1);
  return;
}
