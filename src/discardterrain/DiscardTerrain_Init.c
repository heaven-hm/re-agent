/*
 * Project I.G.I. (2000) - decompiled function 0052C0C0
 *
 * Name      : DiscardTerrain_Init
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Init(void)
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
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint16_t extraOutVar10;
  uint8_t param_name_buffer [240];
  uint8_t default_object_pos [96];
  uint8_t default_lod_shift [8];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_DiscardTerrain_0054f6d4,0x158,type);
  globalData_00a8454c = (uint16_t)type;
  TaskType_SetHandler(type,0,DiscardTerrain_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),4,DiscardTerrain_Draw);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xf,DiscardTerrain_Visit);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),7,DiscardTerrain_GetInfo);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),2,VehiclePart_Delete);
  type = Param_GetTableEvent(DiscardTerrain_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(DiscardTerrain_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),type);
  type = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_MaskVisible);
  TaskType_SetHandler(globalData_00a8454c,type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xb,DiscardTerrain_CollQuery);
  type = World_GetEvent1(DiscardTerrain_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),type);
  type = World_GetEvent0(DiscardTerrain_WorldAdd);
  TaskType_SetHandler(globalData_00a8454c,type);
  type = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),8,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),10,0);
  globalData_00a84550 = ParamTable_New((int)(2));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a84550,param_name_buffer,default_object_pos,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84550,param_name_buffer,default_lod_shift,type);
  return;

}
