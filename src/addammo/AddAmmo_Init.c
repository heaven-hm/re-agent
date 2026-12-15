/*
 * Project I.G.I. (2000) - decompiled function 0046DB40
 *
 * Name      : AddAmmo_Init
 * Module    : addammo
 * Signature : void AddAmmo_Init(void)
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

void AddAmmo_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_48 [36];
  uint8_t localValue_24 [32];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_AddAmmo_0053fe60,0x48,unsignedValue1);
  globalData_005be30c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,GunX2_Open);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),1,AddAmmo_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(GunX2_Init);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be30c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GunX2_Setup);
  QTask_RemoveEventCallback(globalData_005be30c,unsignedValue1);
  globalData_005be310 = ParamTable_New(2);
  unsignedValue1 = AmmoType_GetEnum();
  unsignedValue1 = Param_EnumString32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005be310,localValue_48,localValue_24,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_005be310,localValue_48,localValue_4,unsignedValue1);
  return;
}
