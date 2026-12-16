/*
 * Project I.G.I. (2000) - decompiled function 004F2740
 *
 * Name      : EditRigidObj_Open
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_1a0 [240];
  uint8_t localVar_b0 [24];
  uint8_t localVar_98 [40];
  uint8_t localVar_70 [16];
  uint8_t localVar_60 [12];
  uint8_t localVar_54 [84];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_EditRigidObj_0054e1c8,0x1a0,type);
  _globalData_0054e1ac = ((uint32_t)(((uint64_t)(globalData_0054e1ac_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,EditRigidObj_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),1,EditRigidObj_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),2,EditRigidObj_Delete);
  type = Param_GetTableEvent(EditRigidObj_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(EditRigidObj_ParamsChanged);
  TaskType_SetHandler(_globalData_0054e1ac & 0xffff,type);
  type = RigidDynCubeObj_GetEvent4(EditRigidObj_OnEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),6,Task_Nothing);
  type = World_GetEvent1(EditRigidObj_Deactivate);
  TaskType_SetHandler(_globalData_0054e1ac & 0xffff,type);
  type = World_GetEvent0(EditRigidObj_Activate);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),type);
  globalData_00a76c14 = ParamTable_New((int)(5));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76c14,localVar_1a0,localVar_b0,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a76c14,localVar_1a0,localVar_98,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_00a76c14,localVar_1a0,localVar_70,type);
  type = Param_Range02();
  type = Param_RGB(7,type);
  ParamTable_Add(globalData_00a76c14,localVar_1a0,localVar_60,type);
  type = Param_Range02();
  type = Param_RGB(7,type);
  ParamTable_Add(globalData_00a76c14,localVar_1a0,localVar_54,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_EDITRIGIDOBJ_0054e1b0), (int)(_globalData_0054e1ac & 0xffff));
  return;

}
