/*
 * Project I.G.I. (2000) - decompiled function 00488800
 *
 * Name      : EditVariable_Init
 * Module    : editvariable
 * Signature : uint32_t EditVariable_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

uint32_t EditVariable_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_e0 [32];
  uint8_t localVar_c0 [24];
  uint8_t localVar_a8 [80];
  uint8_t localVar_58 [80];
  uint8_t localVar_8 [8];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_EditVariable_005410d4,0xe0,type);
  globalData_005410d0 = (uint16_t)type;
  TaskType_SetHandler(type,0,EditVariable_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),1,EditVariable_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),2,EditVariable_Delete);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),3,Task_Nothing);
  type = Param_GetTableEvent(EditVariable_GetParams);
  TaskType_SetHandler(globalData_005410d0,type);
  type = Param_GetChangedEvent(EditVariable_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(EditVariable_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(EditVariable_Deactivate);
  TaskType_SetHandler2(globalData_005410d0,type);
  globalData_005c8a9c = ParamTable_New(4);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8a9c,localVar_e0,localVar_c0,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_005c8a9c,localVar_e0,localVar_8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,localVar_e0,localVar_a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,localVar_e0,localVar_58,type);
  return 0;
}
