/*
 * Project I.G.I. (2000) - decompiled function 00502250
 *
 * Name      : SplineObj_Open
 * Module    : anim
 * Signature : void SplineObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Open(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_210 [32];
  uint8_t localValue_1f0 [4];
  uint8_t localValue_1ec [8];
  uint8_t localValue_1e4 [24];
  uint8_t localValue_1cc [8];
  uint8_t localValue_1c4;
  uint8_t localValue_1c3;
  uint8_t localValue_1c2;
  uint8_t localValue_1c1;
  uint8_t localValue_1c0 [12];
  uint8_t localValue_1b4 [12];
  uint8_t localValue_1a8 [248];
  uint8_t localValue_b0 [24];
  uint8_t localValue_98 [104];
  uint8_t localValue_30 [16];
  uint8_t localValue_20 [16];
  uint8_t localValue_10 [9];
  uint8_t localValue_7 [3];
  uint8_t localValue_4;
  uint8_t localValue_3 [3];

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_00a7a618 = TaskType_Register(string_SplineObj_0054e5f0,0x68,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  globalData_00a7a620 = TaskType_Register(string_SplineObjWaypoint_0054e5dc,0x1a8,unsignedValue1);
  QTask_RemoveEventCallback(globalData_00a7a618,0,SplineObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(SplineObj_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(SplineObj_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a618,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),7,SplineObj_GetInfo);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(CombatState_Invoke6);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0,SplineObj_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),2,SplineObjWaypoint_Delete);
  unsignedValue1 = Param_GetChangedEvent(SplineObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(SplineObjWaypoint_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a620,unsignedValue1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),7,WeatherLightmap_InvokeComputeNormals);
  unsignedValue1 = Level_GetDebugInfoEvent(SplineObj_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_00a7a620,unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),9,SplineObj_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),8,SplineObjWaypoint_CollLine);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),10,SplineObjWaypoint_Slot10);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0xb,SplineObjWaypoint_Slot11);
  _globalData_00a7a610 = 2;
  _globalData_00a7a614 = 0x14;
  globalData_00a7a61c = ParamTable_New(10);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,&localValue_1c2,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,&localValue_1c3,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,&localValue_1c4,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,&localValue_1c1,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_00a7a610);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1ec,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1e4,unsignedValue1);
  unsignedValue1 = Param_Angle(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1cc,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1c0,unsignedValue1);
  unsignedValue1 = Param_RGB(7,0);
  Script_UndefinedParameterTy(globalData_00a7a61c,localValue_210,localValue_1b4,unsignedValue1);
  globalData_00a7a508 = ParamTable_New(8);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_98,unsignedValue1);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_b0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_30,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_20,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_00a7a610);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_10,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_7,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,&localValue_4,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a7a508,localValue_1a8,localValue_3,unsignedValue1);
  return;
}
