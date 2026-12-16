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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObj_Open(void)
{
  uint32_t rootType;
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
  uint8_t localVar_210 [32];
  uint8_t localVar_1f0 [4];
  uint8_t localVar_1ec [8];
  uint8_t localVar_1e4 [24];
  uint8_t localVar_1cc [8];
  uint8_t localVar_1c4;
  uint8_t localVar_1c3;
  uint8_t localVar_1c;
  uint8_t localVar_1c1;
  uint8_t localVar_1c0 [12];
  uint8_t localVar_1b4 [12];
  uint8_t localVar_1a8 [248];
  uint8_t localVar_b0 [24];
  uint8_t localVar_98 [104];
  uint8_t localVar_30 [16];
  uint8_t localVar_20 [16];
  uint8_t localVar_10 [9];
  uint8_t localVar_7 [3];
  uint8_t localVar_4;
  uint8_t localVar_3 [3];

  rootType = Task_GetRootType(0,0);
  globalData_00a7a618 = TaskType_New(string_SplineObj_0054e5f0,0x68,rootType);
  rootType = RigidDynCubeObj_GetType(0,0);
  globalData_00a7a620 = TaskType_New(string_SplineObjWaypoint_0054e5dc,0x1a8,rootType);
  TaskType_SetHandler(globalData_00a7a618,0,SplineObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetChangedEvent(SplineObj_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(SplineObj_GetParams);
  TaskType_SetHandler(globalData_00a7a618,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),7,SplineObj_GetInfo);
  rootType = RigidDynCubeObj_GetEvent4(ConditionalContainer_ForwardEvent4);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7a618) & 0xFFFFULL))),rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0,SplineObjWaypoint_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),2,SplineObjWaypoint_Delete);
  rootType = Param_GetChangedEvent(SplineObjWaypoint_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(SplineObjWaypoint_GetParams);
  TaskType_SetHandler(globalData_00a7a620,rootType);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),7,SplineObjWaypoint_GetInfo);
  rootType = Level_GetDebugInfoEvent(SplineObjWaypoint_GetDebugText);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),rootType);
  rootType = RigidDynCubeObj_GetEvent4(Task_Nothing);
  TaskType_SetHandler(globalData_00a7a620,rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),9,SplineObjWaypoint_CollLines);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),8,SplineObjWaypoint_CollLine);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),10,SplineObjWaypoint_Slot10);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a7a620) & 0xFFFFULL))),0xb,SplineObjWaypoint_Slot11);
  _globalData_00a7a610 = 2;
  _globalData_00a7a614 = 0x14;
  globalData_00a7a61c = ParamTable_New((int)(10));
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,&localVar_1c,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,&localVar_1c3,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,&localVar_1c4,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,&localVar_1c1,rootType);
  rootType = Param_Int32(7,&globalData_00a7a610);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1ec,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1f0,rootType);
  rootType = Param_Real32x3(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1e4,rootType);
  rootType = Param_Angle(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1cc,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1c0,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a7a61c,localVar_210,localVar_1b4,rootType);
  globalData_00a7a508 = ParamTable_New((int)(8));
  rootType = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_98,rootType);
  rootType = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_b0,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_30,rootType);
  rootType = Param_String16(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_20,rootType);
  rootType = Param_Int32(7,&globalData_00a7a610);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_10,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_7,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,&localVar_4,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7a508,localVar_1a8,localVar_3,rootType);
  return;

}
