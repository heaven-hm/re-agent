/*
 * Project I.G.I. (2000) - decompiled function 0052B6C0
 *
 * Name      : DiscardTerrainArea_Init
 * Module    : discardterrainarea
 * Signature : uint32_t DiscardTerrainArea_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrainarea.h"

uint32_t DiscardTerrainArea_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_78 [32];
  uint8_t local_58 [72];
  uint8_t local_10 [4];
  uint8_t local_c [4];
  uint8_t local_8 [8];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(string_DiscardTerrainArea_0054f6c0,0x78,uVal1);
  globalData_00a84540 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,DiscardTerrainArea_Create);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),7,DiscardTerrainArea_GetInfo);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(DiscardTerrainArea_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a84540) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(DiscardTerrainArea_Changed);
  QTask_RemoveEventCallback(globalData_00a84540,uVal1);
  globalData_00a84544 = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a84544,local_78,local_58,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84544,local_78,local_10,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84544,local_78,local_c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a84544,local_78,local_8,uVal1);
  return;
}
