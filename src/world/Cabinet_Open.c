/*
 * Project I.G.I. (2000) - decompiled function 00443ED0
 *
 * Name      : Cabinet_Open
 * Module    : world
 * Signature : uint32_t Cabinet_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Cabinet_Open(void)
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
  uint16_t extraOutVar08;
  uint16_t extraOutVar09;
  uint8_t local_138 [240];
  uint8_t local_48 [24];
  uint8_t local_30 [4];
  uint8_t local_2c [32];
  uint8_t local_c [12];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_Cabinet_0053c6d4,0x138,uVal1);
  globalData_0057c1ac = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Cabinet_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),1,Cabinet_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),2,Cabinet_Delete);
  uVal1 = Param_GetTableEvent(Cabinet_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Cabinet_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c1ac,uVal1);
  uVal1 = Game_GetEvent2(Cabinet_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(RocketPod_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(Cabinet_Use);
  QTask_RemoveEventCallback(globalData_0057c1ac,uVal1);
  uVal1 = Game_GetEvent6(Cabinet_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Task_Nothing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(Cabinet_AddSymbols);
  QTask_TriggerEvent(globalData_0057c1ac,uVal1);
  uVal1 = Level_GetDeactivateEvent(Cabinet_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),uVal1);
  globalData_0057c1a8 = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1a8,local_138,local_48,uVal1);
  uVal1 = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c1a8,local_138,local_30,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1a8,local_138,local_2c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1a8,local_138,local_c,uVal1);
  uVal1 = MagicObj_GetType(0,0);
  uVal1 = TaskType_New(string_Drawer_0053c6cc,0x160,uVal1);
  _globalData_0057c1a4 = ((uint32_t)(((uint64_t)(globalData_0057c1a4_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Drawer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),1,Drawer_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),2,VehiclePart_Delete);
  Script_RegisterConstant(string_TASKTYPE_DRAWER_0053c6bc,_globalData_0057c1a4 & 0xffff);
  return;
}
