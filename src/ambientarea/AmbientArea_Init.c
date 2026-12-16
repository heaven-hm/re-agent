/*
 * Project I.G.I. (2000) - decompiled function 0044C130
 *
 * Name      : AmbientArea_Init
 * Module    : ambientarea
 * Signature : void AmbientArea_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ambientarea.h"

void AmbientArea_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_210 [32];
  uint8_t localVar_1f0 [24];
  uint8_t localVar_1d8 [24];
  uint8_t localVar_1c0 [48];
  uint8_t localVar_190 [8];
  uint8_t localVar_188 [12];
  uint8_t localVar_17c [380];

  _globalData_0057c73c = VirModel_Add((const char *)(uintptr_t)(string_johan_0053c918));
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_AmbientArea_0053c90c,0x210,type);
  globalData_0057c734 = (uint16_t)type;
  TaskType_SetHandler(type,0,AmbientArea_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),1,AmbientArea_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),2,AmbientArea_Delete);
  type = Param_GetTableEvent(AmbientArea_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c734) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(AmbientArea_Process);
  TaskType_SetHandler(globalData_0057c734,type);
  globalData_0057c738 = ParamTable_New((int)(6));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_1f0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_1c0,type);
  type = Param_Real64x3(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_1d8,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_190,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_188,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_0057c738,localVar_210,localVar_17c,type);
  return;

}
