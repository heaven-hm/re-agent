/*
 * Project I.G.I. (2000) - decompiled function 00485330
 *
 * Name      : StatusMessage_Init
 * Module    : menu
 * Signature : uint32_t StatusMessage_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_1e0 [32];
  uint8_t localVar_1c0 [24];
  uint8_t localVar_1a8 [40];
  uint8_t localVar_180 [80];
  uint8_t localVar_130 [4];
  uint8_t localVar_12c [256];
  uint8_t localVar_2c [16];
  uint8_t localVar_1c [2];
  uint8_t localVar_1a [18];
  uint8_t localVar_8 [8];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_StatusMessage_00540a90,0x1e0,type);
  globalData_00540a8c = (uint16_t)type;
  TaskType_SetHandler(type,0,StatusMessage_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),1,StatusMessage_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),2,StatusMessage_Delete);
  type = Param_GetTableEvent(StatusMessage_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(StatusMessage_Changed);
  TaskType_SetHandler(globalData_00540a8c,type);
  type = Level_GetActivateEvent(StatusMessage_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(StatusMessage_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),type);
  _globalData_005c8a34 = 0x42c80000;
  _globalData_005c8a30 = 0;
  globalData_005c8a38 = ParamTable_New(9);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_1c0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_1a8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_180,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_130,type);
  type = Param_String256(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_12c,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_2c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_1c,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_1a,type);
  type = Param_Real32(7,&globalData_005c8a30);
  ParamTable_Add(globalData_005c8a38,localVar_1e0,localVar_8,type);
  return 0;
}
