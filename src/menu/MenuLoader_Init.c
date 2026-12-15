/*
 * Project I.G.I. (2000) - decompiled function 004190E0
 *
 * Name      : MenuLoader_Init
 * Module    : menu
 * Signature : uint32_t MenuLoader_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuLoader_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint8_t localVar_124 [32];
  uint8_t localVar_104 [256];
  uint8_t localVar_4;
  uint8_t localVar_3 [3];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_MenuLoader_00539ae0,0x124,rootType);
  globalData_00539adc = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,MenuLoader_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(MenuLoader_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(MenuLoader_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00539adc) & 0xFFFFULL))),1,Task_Nothing);
  globalData_0057baf4 = ParamTable_New(3);
  rootType = Param_String256(7,0);
  ParamTable_Add(globalData_0057baf4,localVar_124,localVar_104,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_0057baf4,localVar_124,&localVar_4,rootType);
  rootType = Param_PushButton(6,0);
  ParamTable_Add(globalData_0057baf4,localVar_124,localVar_3,rootType);
  return 0;
}
