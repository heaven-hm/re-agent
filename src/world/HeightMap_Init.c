/*
 * Project I.G.I. (2000) - decompiled function 00506FA0
 *
 * Name      : HeightMap_Init
 * Module    : world
 * Signature : void HeightMap_Init(void)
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

void HeightMap_Init(void)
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
  uint16_t extraOutVar12;
  uint16_t extraOutVar13;
  uint8_t localVar_100 [112];
  uint8_t localVar_90 [72];
  uint8_t localVar_48 [4];
  uint8_t localVar_44 [20];
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [4];
  uint8_t localVar_28 [4];
  uint8_t localVar_24;
  uint8_t localVar_23 [4];
  uint8_t localVar_1f;
  uint8_t localVar_1e [2];
  uint8_t localVar_1c [8];
  uint8_t localVar_14 [4];
  uint8_t localVar_10 [4];
  uint8_t localVar_c [12];

  Random_Init((Random *)(uintptr_t)(&globalData_00a7b138));
  Random_Seed((Random *)(uintptr_t)(&globalData_00a7b138), (unsigned int)(0x19111911));
  tableEvent = TaskType_New(string_HeightMap_0054e7e0,0x100,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054875c) & 0xFFFFULL))),0,0);
  globalData_00a7b248 = (uint16_t)tableEvent;
  TaskType_SetHandler(tableEvent,0,HeightMap_Create);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xd,HeightMap_Collect);
  TaskType_SetHandler
            (((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0x10,HeightMap_Leave);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),2,HeightMap_Delete);
  tableEvent = Param_GetTableEvent(HeightMap_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),tableEvent);
  tableEvent = Param_GetChangedEvent(HeightMap_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar10) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),10,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xb,0);
  tableEvent = QCube_GetNearClipEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar11) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),9,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xc,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar12) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),0xf,HeightMap_Enter);
  tableEvent = DynCubeObj_GetMaskVisibleEvent(Task_ReturnZero);
  TaskType_SetHandler(globalData_00a7b248,tableEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),8,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar13) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),4,0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a7b248) & 0xFFFFULL))),5,0);
  globalData_00a7b244 = ParamTable_New((int)(0xe));
  tableEvent = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_90,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_48,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_1c,tableEvent);
  tableEvent = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,&localVar_24,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_23,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_14,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_10,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,&localVar_1f,tableEvent);
  tableEvent = Param_Int32(3,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_44,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_30,tableEvent);
  tableEvent = Param_Int32(7,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_2c,tableEvent);
  tableEvent = Param_Int32(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_28,tableEvent);
  tableEvent = Param_PushButton(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_c,tableEvent);
  tableEvent = Param_Bool8(6,0);
  ParamTable_Add(globalData_00a7b244,localVar_100,localVar_1e,tableEvent);
  globalData_00b97df4 = 0;
  return;

}
