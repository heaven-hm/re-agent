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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editvariable.h"

uint32_t EditVariable_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_e0 [32];
  uint8_t local_c0 [24];
  uint8_t local_a8 [80];
  uint8_t local_58 [80];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_EditVariable_005410d4,0xe0,uVal1);
  globalData_005410d0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,EditVariable_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),1,EditVariable_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),2,EditVariable_Delete);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),3,Task_Nothing);
  uVal1 = Param_GetTableEvent(EditVariable_GetParams);
  QTask_RemoveEventCallback(globalData_005410d0,uVal1);
  uVal1 = Param_GetChangedEvent(EditVariable_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(EditVariable_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005410d0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(EditVariable_Deactivate);
  QTask_TriggerEvent(globalData_005410d0,uVal1);
  globalData_005c8a9c = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8a9c,local_e0,local_c0,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_005c8a9c,local_e0,local_8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,local_e0,local_a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a9c,local_e0,local_58,uVal1);
  return;
}
