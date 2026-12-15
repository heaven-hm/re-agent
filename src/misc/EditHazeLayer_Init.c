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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t EditHazeLayer_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t local_88 [40];
  uint8_t local_60 [72];
  uint8_t local_18 [4];
  uint8_t local_14 [4];
  uint8_t local_10 [8];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_EditHazinglayer_0054f6a0,0x88,uVal1);
  globalData_00a84398 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,EditHazinglayer_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),7,0);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),2,EditHazeLayer_Delete);
  uVal1 = Param_GetTableEvent(EditHazeLayer_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(EditHazeLayer_Changed);
  QTask_RemoveEventCallback(globalData_00a84398,uVal1);
  uVal1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_MaskVisible);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84398) & 0xFFFFULL))),uVal1);
  globalData_00a8439c = ParamTable_New(5);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a8439c,local_88,local_60,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a8439c,local_88,local_18,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00a8439c,local_88,local_14,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8439c,local_88,local_10,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a8439c,local_88,local_8,uVal1);
  return;
}
