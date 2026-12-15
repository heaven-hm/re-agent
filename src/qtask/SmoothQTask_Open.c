/*
 * Project I.G.I. (2000) - decompiled function 0051EEE0
 *
 * Name      : SmoothQTask_Open
 * Module    : qtask
 * Signature : uint32_t SmoothQTask_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t SmoothQTask_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_100 [32];
  uint8_t local_e0 [24];
  uint8_t local_c8 [56];
  uint8_t local_90 [8];
  uint8_t local_88 [8];
  uint8_t local_80 [8];
  uint8_t local_78 [8];
  uint8_t local_70 [8];
  uint8_t local_68 [8];
  uint8_t local_60 [8];
  uint8_t local_58 [88];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_SmoothQTask_0054ef70,0x100,uVal1);
  _globalData_00a837a0 = ((uint32_t)(((uint64_t)(globalData_00a837a0_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,SmoothQTask_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),1,SmoothQTask_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),2,SmoothQTask_Delete);
  uVal1 = Param_GetTableEvent(SmoothQTask_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SmoothQTask_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_00a837a0 & 0xffff,uVal1);
  uVal1 = Level_GetActivateEvent(SmoothQTask_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(SmoothQTask_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00a837a0) & 0xFFFFULL))),uVal1);
  globalData_00a837a4 = ParamTable_New(10);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_e0,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_c8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_58,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_90,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_88,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_80,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_78,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_70,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_68,uVal1);
  uVal1 = Param_Real64(7,0);
  ParamTable_Add(globalData_00a837a4,local_100,local_60,uVal1);
  Script_RegisterConstant(string_TASKTYPE_SMOOTHQTASK_0054ef58,_globalData_00a837a0 & 0xffff);
  return;
}
