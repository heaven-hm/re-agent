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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "addammo.h"

uint32_t AddAmmo_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_48 [36];
  uint8_t local_24 [32];
  uint8_t local_4 [4];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_AddAmmo_0053fe60,0x48,uVal1);
  globalData_005be30c = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,AddAmmo_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),1,AddAmmo_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(AddAmmo_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(AddAmmo_Changed);
  QTask_RemoveEventCallback(globalData_005be30c,uVal1);
  globalData_005be310 = ParamTable_New(2);
  uVal1 = AmmoType_GetEnum();
  uVal1 = Param_EnumString32(7,uVal1);
  ParamTable_Add(globalData_005be310,local_48,local_24,uVal1);
  uVal1 = Param_Int16(7,0);
  ParamTable_Add(globalData_005be310,local_48,local_4,uVal1);
  return;
}
