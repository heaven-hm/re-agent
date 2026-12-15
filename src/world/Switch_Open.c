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
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t Switch_Open(void)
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
  uint8_t localVar_228 [240];
  uint8_t localVar_138 [24];
  uint8_t localVar_120 [104];
  uint8_t localVar_b8 [16];
  uint8_t localVar_a8 [16];
  uint8_t localVar_98 [16];
  uint8_t localVar_88 [16];
  uint8_t localVar_78 [16];
  uint8_t localVar_68 [16];
  uint8_t localVar_58 [80];
  uint8_t localVar_8 [8];

  type = SectorInteriorObject_GetType(0,0);
  type = TaskType_New(string_Switch_0053c6f4,0x228,type);
  globalData_0057c1b8 = (uint16_t)type;
  TaskType_SetHandler(type,0,Switch_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),1,Switch_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),2,Switch_DeleteHandler);
  type = Param_GetTableEvent(Switch_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Switch_ParamsChanged);
  TaskType_SetHandler(globalData_0057c1b8,type);
  type = Game_GetEvent2(Switch_OnEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = Game_GetEvent3(ParamInt16_Size);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = Game_GetEvent4(Task_Nothing);
  TaskType_SetHandler(globalData_0057c1b8,type);
  type = Game_GetEvent6(Switch_DrawIcon);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = Game_GetEvent9(Switch_Destroy);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(Switch_AddSymbols);
  TaskType_SetHandler2(globalData_0057c1b8,type);
  type = Level_GetDeactivateEvent(Switch_RemoveSymbols);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = RigidDynCubeObj_GetEvent4(Switch_MoveHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0(Terminal_MapHandler);
  TaskType_SetHandler(globalData_0057c1b8,type);
  type = BulletHole_GetEvent(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057c1b8) & 0xFFFFULL))),type);
  globalData_0057c1b4 = ParamTable_New(10);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_138,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_120,type);
  type = Param_VarString(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_58,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_68,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_b8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_a8,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_98,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_88,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_78,type);
  type = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057c1b4,localVar_228,localVar_8,type);
  return 0;
}
