/*
 * Project I.G.I. (2000) - decompiled function 004485E0
 *
 * Name      : Building_Open
 * Module    : world
 * Signature : void Building_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Building_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t localVar_1f0 [416];
  uint8_t localVar_50 [40];
  uint8_t localVar_28 [16];
  uint8_t localVar_18 [24];

  type = SectorObject_GetType(0,0);
  type = TaskType_New(string_Building_0053c828,0x1f0,type);
  _globalData_0057c200 = ((uint32_t)(((uint64_t)(globalData_0057c200_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Building_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),2,Building_Delete);
  type = Param_GetTableEvent(Building_GetParamsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Building_ParamsChanged);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Game_CollFilterSkip);
  TaskType_SetHandler(_globalData_0057c200 & 0xffff,type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),type);
  type = World_GetEvent1(Building_WorldRemove);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057c200) & 0xFFFFULL))),type);
  type = World_GetEvent0(Building_WorldAdd);
  TaskType_SetHandler(_globalData_0057c200 & 0xffff,type);
  globalData_0057c204 = ParamTable_New((int)(3));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057c204,localVar_1f0,localVar_18,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057c204,localVar_1f0,localVar_50,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057c204,localVar_1f0,localVar_28,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_BUILDING_0053c814), (int)(_globalData_0057c200 & 0xffff));
  return;

}
