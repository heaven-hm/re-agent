/*
 * Project I.G.I. (2000) - decompiled function 0043EFF0
 *
 * Name      : Wire_Open
 * Module    : render
 * Signature : uint32_t Wire_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Wire_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t local_138 [240];
  uint8_t local_48 [24];
  uint8_t local_30 [24];
  uint8_t local_18 [24];

  uVal1 = RigidDynCubeObj_GetType(0,0);
  uVal1 = TaskType_New(&globalData_0053c4dc,0x138,uVal1);
  globalData_0057c144 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Wire_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),1,Wire_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),2,Wire_Delete);
  uVal1 = Param_GetTableEvent(Wire_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Wire_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c144,uVal1);
  uVal1 = Game_GetEvent2(Wire_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(Wire_GetUseKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(Wire_SetInUse);
  QTask_RemoveEventCallback(globalData_0057c144,uVal1);
  uVal1 = Game_GetEvent6(Wire_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent8(Human_ClearResult);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(Wire_Activate);
  QTask_TriggerEvent(globalData_0057c144,uVal1);
  uVal1 = Level_GetDeactivateEvent(Wire_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c144) & 0xFFFFULL))),8,0);
  uVal1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(globalData_0057c144,uVal1);
  globalData_0057c148 = ParamTable_New(3);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c148,local_138,local_48,uVal1);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c148,local_138,local_30,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c148,local_138,local_18,uVal1);
  return;
}
