/*
 * Project I.G.I. (2000) - decompiled function 004F2740
 *
 * Name      : EditRigidObj_Open
 * Module    : editrigidobj
 * Signature : uint32_t EditRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

uint32_t EditRigidObj_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_1a0 [240];
  uint8_t local_b0 [24];
  uint8_t local_98 [40];
  uint8_t local_70 [16];
  uint8_t local_60 [12];
  uint8_t local_54 [84];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_EditRigidObj_0054e1c8,0x1a0,uVal1);
  _globalData_0054e1ac = ((uint32_t)(((uint64_t)(globalData_0054e1ac_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,EditRigidObj_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),1,EditRigidObj_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),2,EditRigidObj_Delete);
  uVal1 = Param_GetTableEvent(EditRigidObj_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(EditRigidObj_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_0054e1ac & 0xffff,uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(EditRigidObj_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),6,Task_Nothing);
  uVal1 = World_GetEvent1(EditRigidObj_Deactivate);
  QTask_RemoveEventCallback(_globalData_0054e1ac & 0xffff,uVal1);
  uVal1 = World_GetEvent0(EditRigidObj_Activate);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),uVal1);
  globalData_00a76c14 = ParamTable_New(5);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a76c14,local_1a0,local_b0,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a76c14,local_1a0,local_98,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_00a76c14,local_1a0,local_70,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_RGB(7,uVal1);
  ParamTable_Add(globalData_00a76c14,local_1a0,local_60,uVal1);
  uVal1 = Param_Range02();
  uVal1 = Param_RGB(7,uVal1);
  ParamTable_Add(globalData_00a76c14,local_1a0,local_54,uVal1);
  Script_RegisterConstant(string_TASKTYPE_EDITRIGIDOBJ_0054e1b0,_globalData_0054e1ac & 0xffff);
  return;
}
