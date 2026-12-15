/*
 * Project I.G.I. (2000) - decompiled function 0052B040
 *
 * Name      : EditHazeLayer_Init
 * Module    : misc
 * Signature : uint32_t EditHazeLayer_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t EditHazeLayer_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_88 [40];
  uint8_t localVar_60 [72];
  uint8_t localVar_18 [4];
  uint8_t localVar_14 [4];
  uint8_t localVar_10 [8];
  uint8_t localVar_8 [8];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_EditHazinglayer_0054f6a0,0x88,type);
  globalData_00a84398 = (uint16_t)type;
  TaskType_SetHandler(type,0,EditHazinglayer_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),7,0);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),2,EditHazeLayer_Delete);
  type = Param_GetTableEvent(EditHazeLayer_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(EditHazeLayer_Changed);
  TaskType_SetHandler(globalData_00a84398,type);
  type = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_MaskVisible);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),type);
  globalData_00a8439c = ParamTable_New(5);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8439c,localVar_88,localVar_60,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8439c,localVar_88,localVar_18,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8439c,localVar_88,localVar_14,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8439c,localVar_88,localVar_10,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8439c,localVar_88,localVar_8,type);
  return 0;
}
