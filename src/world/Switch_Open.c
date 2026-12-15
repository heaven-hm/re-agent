/*
 * Project I.G.I. (2000) - decompiled function 00444BF0
 *
 * Name      : Switch_Open
 * Module    : world
 * Signature : uint32_t Switch_Open(void)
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

uint32_t Switch_Open(void)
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
  uint8_t local_228 [240];
  uint8_t local_138 [24];
  uint8_t local_120 [104];
  uint8_t local_b8 [16];
  uint8_t local_a8 [16];
  uint8_t local_98 [16];
  uint8_t local_88 [16];
  uint8_t local_78 [16];
  uint8_t local_68 [16];
  uint8_t local_58 [80];
  uint8_t local_8 [8];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_Switch_0053c6f4,0x228,uVal1);
  globalData_0057c1b8 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Switch_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),1,Switch_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),2,Switch_Process);
  uVal1 = Param_GetTableEvent(Switch_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Switch_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0057c1b8,uVal1);
  uVal1 = Game_GetEvent2(Switch_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(ParamInt16_Size);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent4(Task_Nothing);
  QTask_RemoveEventCallback(globalData_0057c1b8,uVal1);
  uVal1 = Game_GetEvent6(Switch_DrawIcon);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent9(Switch_Destroy);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(Switch_AddSymbols);
  QTask_TriggerEvent(globalData_0057c1b8,uVal1);
  uVal1 = Level_GetDeactivateEvent(Switch_RemoveSymbols);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = RigidDynCubeObj_GetEvent4(Switch_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_0057c1b8,uVal1);
  uVal1 = BulletHole_GetEvent(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),uVal1);
  globalData_0057c1b4 = ParamTable_New(10);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_138,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_120,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_58,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_68,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_b8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_a8,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_98,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_88,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_78,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1b4,local_228,local_8,uVal1);
  return;
}
