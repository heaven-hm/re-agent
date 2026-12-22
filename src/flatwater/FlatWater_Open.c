/*
 * Project I.G.I. (2000) - decompiled function 0051C2B0
 *
 * Name      : FlatWater_Open
 * Module    : flatwater
 * Signature : void FlatWater_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatwater.h"

void FlatWater_Open(void)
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
  uint8_t localVar_2fc [112];
  uint8_t localVar_28c [8];
  uint8_t localVar_284 [4];
  uint8_t localVar_280 [4];
  uint8_t localVar_27c [16];
  uint8_t localVar_26c [328];
  uint8_t localVar_124 [256];
  uint8_t localVar_24 [4];
  uint8_t localVar_20 [4];
  uint8_t localVar_1c [12];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [12];

  rootType = Task_GetRootType(0,0);
  globalData_00ba2020 = TaskType_New(string_FlatWater_0054ee88,0x90,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00ba2018 = TaskType_New(string_FlatWaterLayer_0054ee77 + 1,0x26c,rootType);
  TaskType_SetHandler(globalData_00ba2020,0,FlatWater_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),2,FlatWater_Delete);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),4,FlatWater_Render);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),1,SubLevel_Run);
  rootType = Param_GetTableEvent(FlatWater_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(FlatWater_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00ba2020) & 0xFFFFULL))),rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),0,FlatLayer_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),2,FlatLayer_Delete);
  rootType = Param_GetTableEvent(FlatWaterLayer_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(FlatLayer_ParamsChanged);
  TaskType_SetHandler(globalData_00ba2018,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00ba2018) & 0xFFFFULL))),1,FlatLayer_Run);
  globalData_00ba201c = ParamTable_New((int)(4));
  rootType = Param_Real32(7,&globalData_0054ee68);
  ParamTable_Add(globalData_00ba201c,localVar_2fc,localVar_280,rootType);
  rootType = Param_Real64(7,0);
  ParamTable_Add(globalData_00ba201c,localVar_2fc,localVar_28c,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba201c,localVar_2fc,localVar_284,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba201c,localVar_2fc,localVar_27c,rootType);
  globalData_00ba2024 = ParamTable_New((int)(6));
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_124,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_24,rootType);
  rootType = Param_Real32(7,&globalData_0054ee70);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_20,rootType);
  rootType = Param_Real32(7,&globalData_0054ee70);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_1c,rootType);
  rootType = Param_Real32(7,&globalData_0054ee68);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_10,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00ba2024,localVar_26c,localVar_c,rootType);
  return;

}
