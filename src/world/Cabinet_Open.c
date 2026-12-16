/*
 * Project I.G.I. (2000) - decompiled function 00443ED0
 *
 * Name      : Cabinet_Open
 * Module    : world
 * Signature : void Cabinet_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Cabinet_Open(void)
{
  uint32_t type;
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
  uint8_t localVar_138 [240];
  uint8_t localVar_48 [24];
  uint8_t localVar_30 [4];
  uint8_t localVar_2c [32];
  uint8_t localVar_c [12];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_Cabinet_0053c6d4,0x138,type);
  globalData_0057c1ac = (uint16_t)type;
  TaskType_SetHandler(type,0,Cabinet_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),1,Cabinet_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),2,Cabinet_Delete);
  type = Param_GetTableEvent(Cabinet_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Cabinet_ParamsChanged);
  TaskType_SetHandler(globalData_0057c1ac,type);
  type = Game_GetEvent2(Cabinet_OnEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = Game_GetEvent3(RocketPod_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = Game_GetEvent4(Cabinet_Use);
  TaskType_SetHandler(globalData_0057c1ac,type);
  type = Game_GetEvent6(Cabinet_DrawIcon);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = Game_GetEvent9(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(Cabinet_AddSymbols);
  TaskType_SetHandler2(globalData_0057c1ac,type);
  type = Level_GetDeactivateEvent(Cabinet_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar09) << 16) | ((uint64_t)(globalData_0057c1ac) & 0xFFFFULL))),type);
  globalData_0057c1a8 = ParamTable_New((int)(4));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1a8,localVar_138,localVar_48,type);
  type = Param_Angle(7,0);
  ParamTable_Add(globalData_0057c1a8,localVar_138,localVar_30,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1a8,localVar_138,localVar_2c,type);
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057c1a8,localVar_138,localVar_c,type);
  type = MagicObj_GetType(0,0);
  type = TaskType_New(string_Drawer_0053c6cc,0x160,type);
  _globalData_0057c1a4 = ((uint32_t)(((uint64_t)(globalData_0057c1a4_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Drawer_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),1,Drawer_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1a4) & 0xFFFFULL))),2,VehiclePart_Delete);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_DRAWER_0053c6bc), (int)(_globalData_0057c1a4 & 0xffff));
  return;

}
