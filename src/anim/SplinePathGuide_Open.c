/*
 * Project I.G.I. (2000) - decompiled function 0051B140
 *
 * Name      : SplinePathGuide_Open
 * Module    : anim
 * Signature : void SplinePathGuide_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplinePathGuide_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_44 [32];
  uint8_t localVar_24 [4];
  uint8_t localVar_20 [12];
  uint8_t localVar_14 [4];
  uint8_t localVar_10 [12];
  uint8_t localVar_4 [4];

  rootType = Task_GetRootType(0,0);
  globalData_0054ed50 = TaskType_New(string_SplinePathGuideQTask_0054edbc,0x44,rootType);
  globalData_0054ed52 = TaskEvent_Alloc(0);
  globalData_0054ed53 = TaskEvent_Alloc(0);
  TaskType_SetHandler2(globalData_0054ed50,1,SplinePathGuide_Run);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),0,SplinePathGuide_Create);
  rootType = Param_GetTableEvent(SplinePathGuide_GetParamTable);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(SplinePathGuide_ParamsChanged);
  TaskType_SetHandler(globalData_0054ed50,rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ed50) & 0xFFFFULL))),2,
                     SplinePathGuide_Delete);
  globalData_00a83754 = ParamTable_New((int)(5));
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,localVar_44,localVar_24,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,localVar_44,localVar_20,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,localVar_44,localVar_14,rootType);
  rootType = Param_Int32(7,0);
  ParamTable_Add(globalData_00a83754,localVar_44,localVar_10,rootType);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a83754,localVar_44,localVar_4,rootType);
  globalData_00a83760 = QTaskList_New((int)(100));
  return;

}
