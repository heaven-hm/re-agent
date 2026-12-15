/*
 * Project I.G.I. (2000) - decompiled function 00502250
 *
 * Name      : SplineObj_Open
 * Module    : anim
 * Signature : uint32_t SplineObj_Open(void)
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

uint32_t SplineObj_Open(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint16_t extraOutVar11;
  uint8_t local_210 [32];
  uint8_t local_1f0 [4];
  uint8_t local_1ec [8];
  uint8_t local_1e4 [24];
  uint8_t local_1cc [8];
  uint8_t local_1c4;
  uint8_t local_1c3;
  uint8_t local_1c2;
  uint8_t local_1c1;
  uint8_t local_1c0 [12];
  uint8_t local_1b4 [12];
  uint8_t local_1a8 [248];
  uint8_t local_b0 [24];
  uint8_t local_98 [104];
  uint8_t local_30 [16];
  uint8_t local_20 [16];
  uint8_t local_10 [9];
  uint8_t local_7 [3];
  uint8_t local_4;
  uint8_t local_3 [3];

  uVal1 = Task_GetRootType(0,0);
  globalData_00a7a618 = TaskType_New(string_SplineObj_0054e5f0,0x68,uVal1);
  uVal1 = RigidDynCubeObj_GetType(0,0);
  globalData_00a7a620 = TaskType_New(string_SplineObjWaypoint_0054e5dc,0x1a8,uVal1);
  QTask_RemoveEventCallback(globalData_00a7a618,0,SplineObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetChangedEvent(SplineObj_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(SplineObj_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a618,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),7,SplineObj_GetInfo);
  uVal1 = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0,SplineObj_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),2,SplineObjWaypoint_Delete);
  uVal1 = Param_GetChangedEvent(SplineObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(SplineObjWaypoint_GetParams);
  QTask_RemoveEventCallback(globalData_00a7a620,uVal1);
  QTask_RemoveEventCallback
            (((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),7,SplineObjWaypoint_GetInfo);
  uVal1 = Level_GetDebugInfoEvent(SplineObjWaypoint_GetDebugText);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(Task_Nothing);
  QTask_RemoveEventCallback(globalData_00a7a620,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),9,SplineObjWaypoint_CollLines);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),8,SplineObjWaypoint_CollLine);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),10,SplineObjWaypoint_Slot10);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0xb,SplineObjWaypoint_Slot11);
  _globalData_00a7a610 = 2;
  _globalData_00a7a614 = 0x14;
  globalData_00a7a61c = ParamTable_New(10);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,&local_1c2,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,&local_1c3,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,&local_1c4,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,&local_1c1,uVal1);
  uVal1 = Param_Int32(7,&globalData_00a7a610);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1ec,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1f0,uVal1);
  uVal1 = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1e4,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1cc,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1c0,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7a61c,local_210,local_1b4,uVal1);
  globalData_00a7a508 = ParamTable_New(8);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_98,uVal1);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_b0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_30,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_20,uVal1);
  uVal1 = Param_Int32(7,&globalData_00a7a610);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_10,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_7,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,&local_4,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,local_1a8,local_3,uVal1);
  return;
}
