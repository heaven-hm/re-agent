/*
 * Project I.G.I. (2000) - decompiled function 0051DDF0
 *
 * Name      : FlatSky_Open
 * Module    : flatsky
 * Signature : uint32_t FlatSky_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

uint32_t FlatSky_Open(void)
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
  uint8_t local_33c [108];
  uint8_t local_2d0 [4];
  uint8_t local_2cc [4];
  uint8_t local_2c8 [4];
  uint8_t local_2c4 [16];
  uint8_t local_2b4 [4];
  uint8_t local_2b0 [12];
  uint8_t local_2a4 [12];
  uint8_t local_298 [12];
  uint8_t local_28c [12];
  uint8_t local_280 [12];
  uint8_t local_274 [8];
  uint8_t local_26c [328];
  uint8_t local_124 [256];
  uint8_t local_24 [4];
  uint8_t local_20 [4];
  uint8_t local_1c [12];
  uint8_t local_10 [4];
  uint8_t local_c [12];

  uVal1 = Task_GetRootType(0,0);
  globalData_00ba1fde = TaskType_New(string_FlatSky_0054eed8,0xd0,uVal1);
  uVal1 = Task_GetRootType(0,0);
  globalData_00ba1fdc = TaskType_New(string_BFlatSkyLayer_0054eec7 + 1,0x26c,uVal1);
  QTask_RemoveEventCallback(globalData_00ba1fde,0,FlatSky_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),2,FlatSky_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),4,FlatSky_Render);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),1,SubLevel_Run);
  uVal1 = Param_GetTableEvent(FlatSky_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(FlatSky_ParamsChanged);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00ba1fde) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),0,FlatLayer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),2,FlatLayer_Delete);
  uVal1 = Param_GetTableEvent(FlatSkyLayer_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(FlatLayer_ParamsChanged);
  QTask_RemoveEventCallback(globalData_00ba1fdc,uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))),1,FlatLayer_Run);
  globalData_00ba1fe4 = ParamTable_New(0xb);
  uVal1 = Param_Real32(7,&globalData_0054eeb0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2c8,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2d0,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2cc,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2c4,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_274,uVal1);
  uVal1 = Param_Degrees(7,&globalData_0054eec0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2b4,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2b0,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_298,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_2a4,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_280,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe4,local_33c,local_28c,uVal1);
  globalData_00ba1fe0 = ParamTable_New(6);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_124,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_24,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054eeb8);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_20,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054eeb8);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_1c,uVal1);
  uVal1 = Param_Real32(7,&globalData_0054eeb0);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_10,uVal1);
  uVal1 = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba1fe0,local_26c,local_c,uVal1);
  return;
}
