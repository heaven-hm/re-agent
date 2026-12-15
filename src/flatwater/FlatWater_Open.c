/*
 * Project I.G.I. (2000) - decompiled function 0051C2B0
 *
 * Name      : FlatWater_Open
 * Module    : flatwater
 * Signature : uint32_t FlatWater_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

uint32_t FlatWater_Open(void)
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
  uint8_t local_2fc [112];
  uint8_t local_28c [8];
  uint8_t local_284 [4];
  uint8_t local_280 [4];
  uint8_t local_27c [16];
  uint8_t local_26c [328];
  uint8_t local_124 [256];
  uint8_t local_24 [4];
  uint8_t local_20 [4];
  uint8_t local_1c [12];
  uint8_t local_10 [4];
  uint8_t local_c [12];

  uVal1 = Task_GetRootType(0,0);
  globalData_00ba2020 = TaskType_New(string_FlatWater_0054ee88,0x90,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00ba2018 = TaskType_New(string_FlatWaterLayer_0054ee77 + 1,0x26c,uVal1);
  QTask_RemoveEventCallback(globalData_00ba2020,0,FlatWater_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),2,FlatWater_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),4,FlatWater_Render);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),1,SubLevel_Run);
  uVal1 = Param_GetTableEvent(FlatWater_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(FlatWater_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),0,FlatLayer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),2,FlatLayer_Delete);
  uVal1 = Param_GetTableEvent(FlatWaterLayer_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(FlatLayer_ParamsChanged);
  QTask_RemoveEventCallback(globalData_00ba2018,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),1,FlatLayer_Run);
  globalData_00ba201c = ParamTable_New(4);
  uVal1 = Param_Real32(7,&globalData_0054ee68);
  ParamTable_Add(globalData_00ba201c,local_2fc,local_280,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00ba201c,local_2fc,local_28c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba201c,local_2fc,local_284,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba201c,local_2fc,local_27c,uVal1);
  globalData_00ba2024 = ParamTable_New(6);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00ba2024,local_26c,local_124,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba2024,local_26c,local_24,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054ee70);
  ParamTable_Add(globalData_00ba2024,local_26c,local_20,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054ee70);
  ParamTable_Add(globalData_00ba2024,local_26c,local_1c,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054ee68);
  ParamTable_Add(globalData_00ba2024,local_26c,local_10,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba2024,local_26c,local_c,uVal1);
  return;
}
