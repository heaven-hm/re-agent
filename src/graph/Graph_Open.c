/*
 * Project I.G.I. (2000) - decompiled function 004FAA60
 *
 * Name      : Graph_Open
 * Module    : graph
 * Signature : void Graph_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_80 [32];
  uint8_t localValue_60 [69];
  uint8_t localValue_1b [3];
  uint8_t localValue_18;
  uint8_t localValue_17 [23];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  globalData_0054e364 = TaskType_Register(string_Graph_0054df48,0x80,unsignedValue1);
  globalData_0054e368 = QTask_UnableToAllocateEven(0);
  globalData_0054e369 = QTask_UnableToAllocateEven(0);
  globalData_0054e36a = QTask_UnableToAllocateEven(0);
  globalData_0054e36b = QTask_UnableToAllocateEven(0);
  globalData_0054e36c = QTask_UnableToAllocateEven(0);
  globalData_0054e36f = QTask_UnableToAllocateEven(0);
  globalData_0054e371 = QTask_UnableToAllocateEven(0);
  globalData_0054e370 = QTask_UnableToAllocateEven(0);
  globalData_0054e36d = QTask_UnableToAllocateEven(0);
  globalData_0054e36e = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_0054e364,0,Graph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),1,AnimSound_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),2,Graph_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),3,WeatherLightmap_ProcessMISSIONgraphsgra);
  unsignedValue1 = Param_GetChangedEvent(Graph_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(Graph_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ParamOp_Parse(Graph_OnEvent);
  unsignedValue1 = Param_Graph(unsignedValue1);
  ParamType_SetOp(unsignedValue1);
  globalData_00a76d10 = ParamTable_New(5);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a76d10,localValue_80,localValue_60,unsignedValue1);
  unsignedValue1 = Param_PushButton(7,0);
  Script_UndefinedParameterTy(globalData_00a76d10,localValue_80,localValue_1b,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d10,localValue_80,&localValue_18,unsignedValue1);
  unsignedValue1 = Param_Bool8(6,0);
  Script_UndefinedParameterTy(globalData_00a76d10,localValue_80,localValue_17,unsignedValue1);
  unsignedValue1 = Param_Graph(7,0);
  Script_UndefinedParameterTy(globalData_00a76d10,localValue_80,localValue_80,unsignedValue1);
  globalData_00a77248 = &globalData_00a7724c;
  _globalData_00a77250 = &globalData_00a77248;
  _globalData_00a7724c = 0;
  unsignedPointer2 = &globalData_00a7722c;
  do {
    *(uint16_t *)(unsignedPointer2 + -1) = 0x181;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 2;
  } while ((int32_t)unsignedPointer2 < 0xa7724c);
  Script_NoFreeNodesizeElemen(((uint32_t)(((uint64_t)((int16_t)((uint32_t)unsignedPointer2 >> 0x10)) << 16) | ((uint64_t)(globalData_0054e364) & 0xFFFFULL))),0x240);
  globalData_00a774a0 = &globalData_00a774a4;
  _globalData_00a774a8 = &globalData_00a774a0;
  _globalData_00a774a4 = 0;
  globalData_00a76d18 = &globalData_00a76d1c;
  _globalData_00a76d20 = &globalData_00a76d18;
  _globalData_00a76d1c = 0;
  unsignedPointer2 = &globalData_00a76d28;
  do {
    unsignedPointer2[1] = 0;
    *unsignedPointer2 = 0;
    List_AddTail(&globalData_00a76d18,unsignedPointer2);
    unsignedPointer2 = unsignedPointer2 + 5;
  } while ((int32_t)unsignedPointer2 < 0xa77228);
  Script_GraphstreamCollision(string_nMaxNodes_0054e4a4,5,Graph_Action);
  Script_GraphstreamCollision(string_nNodeID_0054e49c,5,WeatherLightmap_Invoke24);
  Script_GraphstreamCollision(string_tNodePosition_0054e48c,8,Graph_ReadNodePosition);
  Script_GraphstreamCollision(string_vNodeGamma_0054e480,6,Graph_ReadNodeGamma);
  Script_GraphstreamCollision(string_vNodeRadius_0054e474,6,Graph_ReadNodeRadius);
  Script_GraphstreamCollision(string_nNodeMaterial_0054e464,5,Graph_Cleanup);
  Script_GraphstreamCollision(string_nNodeCriteria_0054e454,9,Graph_ReadNodeCriteria);
  Script_GraphstreamCollision(string_nLinkID1_0054e448,5,PhysicsObj_Create);
  Script_GraphstreamCollision(string_nLinkID2_0054e43c,5,Graph_ReadLinkID2);
  Script_GraphstreamCollision(string_eLinkType_0054e430,5,Graph_ReadLinkType);
  return;
}
