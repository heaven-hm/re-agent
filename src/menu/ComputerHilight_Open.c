/*
 * Project I.G.I. (2000) - decompiled function 004682F0
 *
 * Name      : ComputerHilight_Open
 * Module    : menu
 * Signature : uint32_t ComputerHilight_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerHilight_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_4e0 [32];
  uint8_t localVar_4c0 [24];
  uint8_t localVar_4a8 [80];
  uint8_t localVar_458 [4];
  uint8_t localVar_454 [520];
  uint8_t localVar_24c [36];
  uint8_t localVar_228 [36];
  uint8_t localVar_204 [256];
  uint8_t localVar_104 [260];

  _globalData_005bdc90 = 0x13;
  _globalData_005bdc94 = ComputerRes_Get();
  _globalData_005bdc94 = _globalData_005bdc94 + 0x4b0;
  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_ComputerHilight_0053f6d4,0x4e0,type);
  globalData_0053f6d0 = (uint16_t)type;
  TaskType_SetHandler(type,0,ComputerHilight_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),2,ComputerHilight_Delete);
  type = Param_GetTableEvent(ComputerHilight_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(ComputerHilight_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0(ComputerHilight_DrawOnMap);
  TaskType_SetHandler(globalData_0053f6d0,type);
  globalData_005bdc84 = ParamTable_New(8);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_4c0,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_4a8,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_454,type);
  type = Param_DropDownCombo(7,&globalData_005bdc90);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_458,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_24c,type);
  type = Param_String32(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_228,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_204,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_005bdc84,localVar_4e0,localVar_104,type);
  globalData_005bdc80 = QTaskList_New(0x20);
  return 0;
}
