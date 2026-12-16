/*
 * Project I.G.I. (2000) - decompiled function 004F8340
 *
 * Name      : TerrainLightMap_Init
 * Module    : world
 * Signature : void TerrainLightMap_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void TerrainLightMap_Init(void)
{
  uint16_t extraOutVar;
  uint32_t tableEvent;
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
  uint8_t localVar_110 [112];
  uint8_t localVar_a0 [72];
  uint8_t localVar_58 [8];
  uint8_t localVar_50;
  uint8_t localVar_4f;
  uint8_t localVar_4e;
  uint8_t localVar_4d;
  uint8_t localVar_4c;
  uint8_t localVar_4b;
  uint8_t localVar_4a [2];
  uint8_t localVar_48;
  uint8_t localVar_47 [2];
  uint8_t localVar_45;
  uint8_t localVar_44 [8];
  uint8_t localVar_3c [8];
  uint8_t localVar_34 [52];

  Random_Init((Random *)(uintptr_t)(&globalData_00a76cd0));
  Random_Seed((Random *)(uintptr_t)(&globalData_00a76cd0), (unsigned int)(0x19111911));
  tableEvent = TaskType_New(string_TerrainLightMap_0054e304,0x110,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0
                           );
  globalData_00a76cdc = (uint16_t)tableEvent;
  TaskType_SetHandler(tableEvent,0,TerrainLightMap_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0x10,TerrainLightMap_Hide);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),2,TerrainLightMap_Delete);
  tableEvent = Param_GetTableEvent(TerrainLightMap_GetParams);
  TaskType_SetHandler(globalData_00a76cdc,tableEvent);
  tableEvent = Param_GetChangedEvent(TerrainLightMap_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xb,0);
  tableEvent = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xc,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),8,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),4,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),5,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a76cdc) & 0xFFFFULL))),0xf,TerrainLightMap_Show);
  globalData_00a76d04 = ParamTable_New((int)(0xf));
  tableEvent = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_a0,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_58,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_3c,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_4b,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_4c,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_4a,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_4d,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_50,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_4e,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_4f,tableEvent);
  tableEvent = Param_Int32(1,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_34,tableEvent);
  tableEvent = Param_Bool8(1,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_48,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_47,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,&localVar_45,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a76d04,localVar_110,localVar_44,tableEvent);
  globalData_00b97d24 = 0;
  return;

}
