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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessage_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_1e0 [32];
  uint8_t local_1c0 [24];
  uint8_t local_1a8 [40];
  uint8_t local_180 [80];
  uint8_t local_130 [4];
  uint8_t local_12c [256];
  uint8_t local_2c [16];
  uint8_t local_1c [2];
  uint8_t local_1a [18];
  uint8_t local_8 [8];

  uVal1 = EditorRigidObj_GetType(0,0);
  uVal1 = TaskType_New(string_StatusMessage_00540a90,0x1e0,uVal1);
  globalData_00540a8c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,StatusMessage_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),1,StatusMessage_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),2,StatusMessage_Delete);
  uVal1 = Param_GetTableEvent(StatusMessage_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(StatusMessage_Changed);
  QTask_RemoveEventCallback(globalData_00540a8c,uVal1);
  uVal1 = Level_GetActivateEvent(StatusMessage_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(StatusMessage_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),uVal1);
  _globalData_005c8a34 = 0x42c80000;
  _globalData_005c8a30 = 0;
  globalData_005c8a38 = ParamTable_New(9);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_1c0,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_1a8,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_180,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_130,uVal1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_12c,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_2c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_1c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_1a,uVal1);
  uVal1 = Param_Real32(7,&globalData_005c8a30);
  ParamTable_Add(globalData_005c8a38,local_1e0,local_8,uVal1);
  return;
}
