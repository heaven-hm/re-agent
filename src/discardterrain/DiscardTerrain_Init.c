/*
 * Project I.G.I. (2000) - decompiled function 0052C0C0
 *
 * Name      : DiscardTerrain_Init
 * Module    : discardterrain
 * Signature : uint32_t DiscardTerrain_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

uint32_t DiscardTerrain_Init(void)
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
  uint8_t local_158 [240];
  uint8_t local_68 [96];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_DiscardTerrain_0054f6d4,0x158,uVal1);
  globalData_00a8454c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,DiscardTerrain_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),4,DiscardTerrain_Draw);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xf,DiscardTerrain_Visit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),7,DiscardTerrain_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),2,VehiclePart_Delete);
  uVal1 = Param_GetTableEvent(DiscardTerrain_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(DiscardTerrain_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),uVal1);
  uVal1 = DynCubeObj_GetMaskVisibleEvent(DiscardTerrain_MaskVisible);
  QTask_RemoveEventCallback(globalData_00a8454c,uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),0xb,DiscardTerrain_CollQuery);
  uVal1 = World_GetEvent1(DiscardTerrain_WorldRemove);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(DiscardTerrain_WorldAdd);
  QTask_RemoveEventCallback(globalData_00a8454c,uVal1);
  uVal1 = QCube_GetNearClipEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),9,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),8,0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a8454c) & 0xFFFFULL))),10,0);
  globalData_00a84550 = ParamTable_New(2);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a84550,local_158,local_68,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84550,local_158,local_8,uVal1);
  return;
}
