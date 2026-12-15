/*
 * Project I.G.I. (2000) - decompiled function 0046D420
 *
 * Name      : AmmoPickup_Init
 * Module    : weapon
 * Signature : uint32_t AmmoPickup_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t AmmoPickup_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_138 [112];
  uint8_t local_c8 [128];
  uint8_t local_48 [32];
  uint8_t local_28 [32];
  uint8_t local_8 [8];

  uVal1 = SectorInteriorObject_GetType(0,0);
  globalData_005be300 = TaskType_New(string_AmmoPickup_0053fe2c,0x138,uVal1);
  globalData_0053fe28 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_005be300,0,AmmoPickup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),1,AmmoPickup_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),2,AmmoPickup_Setup);
  uVal1 = Param_GetTableEvent(AmmoPickup_GetParams);
  QTask_RemoveEventCallback(globalData_005be300,uVal1);
  uVal1 = Param_GetChangedEvent(AmmoPickup_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetActivateEvent(AmmoPickup_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(AmmoPickup_Update);
  QTask_TriggerEvent(globalData_005be300,uVal1);
  uVal1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent1(AmmoPickup_OnEvent);
  QTask_RemoveEventCallback(globalData_005be300,uVal1);
  globalData_005be304 = ParamTable_New(4);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be304,local_138,local_48,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be304,local_138,local_c8,uVal1);
  uVal1 = AmmoType_GetEnum();
  uVal1 = Param_EnumString32(7,uVal1);
  ParamTable_Add(globalData_005be304,local_138,local_28,uVal1);
  uVal1 = Param_Int16(7,0);
  ParamTable_Add(globalData_005be304,local_138,local_8,uVal1);
  return;
}
