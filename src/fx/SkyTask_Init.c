/*
 * Project I.G.I. (2000) - decompiled function 0052C6B0
 *
 * Name      : SkyTask_Init
 * Module    : fx
 * Signature : uint32_t SkyTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t SkyTask_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_78 [108];
  uint8_t localVar_c [4];
  uint8_t localVar_8 [8];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_SkyTask_0054f6e8,0x78,rootType);
  globalData_0054f6e4 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,4,SkyTask_Render);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),0,SkyTask_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),2,Lensflare_Delete);
  rootType = Param_GetChangedEvent(Task_Nothing);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054f6e4) & 0xFFFFULL))),rootType);
  rootType = Param_GetTableEvent(SkyTask_GetParams);
  TaskType_SetHandler(globalData_0054f6e4,rootType);
  globalData_00a84558 = ParamTable_New(2);
  rootType = Param_Real32(7,0);
  ParamTable_Add(globalData_00a84558,localVar_78,localVar_8,rootType);
  rootType = Param_Angle(7,0);
  ParamTable_Add(globalData_00a84558,localVar_78,localVar_c,rootType);
  return 0;
}
