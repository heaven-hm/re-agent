/*
 * Project I.G.I. (2000) - decompiled function 005284A0
 *
 * Name      : AnimCam_Open
 * Module    : anim
 * Signature : uint32_t AnimCam_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t AnimCam_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint8_t localVar_220 [216];
  uint8_t localVar_148 [4];
  uint8_t localVar_144 [4];
  uint8_t localVar_140 [4];
  uint8_t localVar_13c [4];
  uint8_t localVar_138 [4];
  uint8_t localVar_134 [4];
  uint8_t localVar_130 [4];
  uint8_t localVar_12c [4];
  uint8_t localVar_128 [4];
  uint8_t localVar_124 [292];

  type = CamTask_GetType(0,0);
  type = TaskType_New(string_AnimCam_0054f410,0x220,type);
  globalData_0054f198 = (uint16_t)type;
  TaskType_SetHandler2(type,1,AnimCam_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),2,Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),0,AnimCam_Create);
  type = Param_GetTableEvent(AnimCam_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(globalData_0054f198,type);
  type = Vehicle_GetControlEvent(AnimCam_Control);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),type);
  type = Vehicle_GetInputInfoEvent(AnimCam_GetInputInfo);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),type);
  type = Vehicle_GetStateSizeEvent(AnimCam_GetStateSize);
  TaskType_SetHandler(globalData_0054f198,type);
  type = Vehicle_GetSaveEvent(AnimCam_SaveState);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),type);
  type = Vehicle_GetLoadEvent(AnimCam_LoadState);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054f198) & 0xFFFFULL))),type);
  type = Vehicle_GetKeysEvent(AnimCam_ReadKeys);
  TaskType_SetHandler(globalData_0054f198,type);
  globalData_00a84388 = ParamTable_New(10);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_148,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_144,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_140,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_13c,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_138,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_134,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_130,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_12c,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_128,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_00a84388,localVar_220,localVar_124,type);
  return 0;
}
