/*
 * Project I.G.I. (2000) - decompiled function 00526EE0
 *
 * Name      : Dirlight_Init
 * Module    : render
 * Signature : void Dirlight_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void Dirlight_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_b8 [32];
  uint8_t localVar_98 [4];
  uint8_t localVar_94 [16];
  uint8_t localVar_84 [12];
  uint8_t localVar_78 [12];
  uint8_t localVar_6c [8];
  uint8_t localVar_64 [76];
  uint8_t localVar_18;
  uint8_t localVar_17 [3];
  uint8_t localVar_14 [20];

  rootType = Task_GetRootType(0,0);
  globalData_00a83d34 = TaskType_New(string_Dirlight_0054f0e8,100,rootType);
  rootType = Task_GetRootType(0,0);
  globalData_00a83d4c = TaskType_New(string_DirlightKeyframe_0054f0d4,0x54,rootType);
  TaskType_SetHandler(globalData_00a83d34,0,Dirlight_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),2,Dirlight_Delete);
  rootType = Param_GetTableEvent(Dirlight_GetParams);
  TaskType_SetHandler(globalData_00a83d34,rootType);
  rootType = Param_GetChangedEvent(Dirlight_Process);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a83d34) & 0xFFFFULL))),rootType);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),0,DirlightKeyframe_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),2,DirlightKeyframe_Delete);
  rootType = Param_GetTableEvent(DirlightKeyframe_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(DirlightKeyframe_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_00a83d4c) & 0xFFFFULL))),rootType);
  globalData_00a83d30 = ParamTable_New((int)(4));
  globalData_00a83d48 = ParamTable_New((int)(6));
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83d30,localVar_64,&localVar_18,rootType);
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_00a83d30,localVar_64,localVar_17,rootType);
  rootType = Param_Range0100();
  rootType = Param_Real32(7,rootType);
  ParamTable_Add(globalData_00a83d30,localVar_64,localVar_14,rootType);
  rootType = Param_Angle(7,0);
  ParamTable_Add(globalData_00a83d48,localVar_b8,localVar_98,rootType);
  rootType = Param_Angle(7,0);
  ParamTable_Add(globalData_00a83d48,localVar_b8,localVar_94,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83d48,localVar_b8,localVar_84,rootType);
  rootType = Param_RGB(7,0);
  ParamTable_Add(globalData_00a83d48,localVar_b8,localVar_78,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83d48,localVar_b8,localVar_6c,rootType);
  Pool_Init(&globalData_00ba1e00,4,3,4);
  Random_Init((Random *)(uintptr_t)(&globalData_00a83d38));
  Viewport_AddCallback(Task_Nothing);
  return;

}
