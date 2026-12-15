/*
 * Project I.G.I. (2000) - decompiled function 0051BFB0
 *
 * Name      : SoundManager_Open
 * Module    : sound
 * Signature : uint32_t SoundManager_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundManager_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_44 [32];
  uint8_t localVar_24 [36];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_SoundManager_0054ee40,0x44,rootType);
  globalData_0054ee3c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,SoundManager_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),1,SubLevel_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),2,SoundManager_Delete);
  rootType = Sound_GetInfoEvent(SoundManager_GetInfo);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(SoundManager_ParamsChanged);
  TaskType_SetHandler(globalData_0054ee3c,rootType);
  rootType = Param_GetTableEvent(SoundManager_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054ee3c) & 0xFFFFULL))),rootType);
  globalData_00a83780 = ParamTable_New(1);
  rootType = Param_String32(7,0);
  ParamTable_Add(globalData_00a83780,localVar_44,localVar_24,rootType);
  return 0;
}
