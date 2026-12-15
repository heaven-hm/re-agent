/*
 * Project I.G.I. (2000) - decompiled function 0046DB40
 *
 * Name      : AddAmmo_Init
 * Module    : addammo
 * Signature : uint32_t AddAmmo_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

uint32_t AddAmmo_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t localVar_48 [36];
  uint8_t localVar_24 [32];
  uint8_t localVar_4 [4];

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_AddAmmo_0053fe60,0x48,rootType);
  globalData_005be30c = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,AddAmmo_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),1,AddAmmo_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Param_GetTableEvent(AddAmmo_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(AddAmmo_Changed);
  TaskType_SetHandler(globalData_005be30c,rootType);
  globalData_005be310 = ParamTable_New(2);
  rootType = AmmoType_GetEnum();
  rootType = Param_EnumString32(7,rootType);
  ParamTable_Add(globalData_005be310,localVar_48,localVar_24,rootType);
  rootType = Param_Int16(7,0);
  ParamTable_Add(globalData_005be310,localVar_48,localVar_4,rootType);
  return 0;
}
