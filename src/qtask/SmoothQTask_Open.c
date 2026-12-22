/*
 * Project I.G.I. (2000) - decompiled function 0051EEE0
 *
 * Name      : SmoothQTask_Open
 * Module    : qtask
 * Signature : void SmoothQTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void SmoothQTask_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_100 [32];
  uint8_t localVar_e0 [24];
  uint8_t localVar_c8 [56];
  uint8_t localVar_90 [8];
  uint8_t localVar_88 [8];
  uint8_t localVar_80 [8];
  uint8_t localVar_78 [8];
  uint8_t localVar_70 [8];
  uint8_t localVar_68 [8];
  uint8_t localVar_60 [8];
  uint8_t localVar_58 [88];

  type = EditorRigidObj_GetType(0,0);
  type = TaskType_New(string_SmoothQTask_0054ef70,0x100,type);
  _globalData_00a837a0 = ((uint32_t)(((uint64_t)(globalData_00a837a0_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,SmoothQTask_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),1,SmoothQTask_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),2,SmoothQTask_Delete);
  type = Param_GetTableEvent(SmoothQTask_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(SmoothQTask_ParamsChanged);
  TaskType_SetHandler(_globalData_00a837a0 & 0xffff,type);
  type = Level_GetActivateEvent(SmoothQTask_Activate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(SmoothQTask_Deactivate);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),type);
  globalData_00a837a4 = ParamTable_New((int)(10));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_e0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_c8,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_58,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_90,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_88,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_80,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_78,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_70,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_68,type);
  type = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,localVar_100,localVar_60,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_SMOOTHQTASK_0054ef58), (int)(_globalData_00a837a0 & 0xffff));
  return;

}
