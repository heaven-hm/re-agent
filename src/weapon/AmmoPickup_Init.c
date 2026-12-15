/*
 * Project I.G.I. (2000) - decompiled function 0046D420
 *
 * Name      : AmmoPickup_Init
 * Module    : weapon
 * Signature : void AmmoPickup_Init(void)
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

void AmmoPickup_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_138 [112];
  uint8_t localValue_c8 [128];
  uint8_t localValue_48 [32];
  uint8_t localValue_28 [32];
  uint8_t localValue_8 [8];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  globalData_005be300 = TaskType_Register(string_AmmoPickup_0053fe2c,0x138,unsignedValue1);
  globalData_0053fe28 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_005be300,0,AmmoPickup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),1,AmmoPickup_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),2,AmmoPickup_Setup);
  unsignedValue1 = Param_GetTableEvent(AmmoPickup_GetParams);
  QTask_RemoveEventCallback(globalData_005be300,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(AmmoPickup_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(AmmoPickup_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AmmoPickup_Update);
  QTask_TriggerEvent(globalData_005be300,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be300) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent1(AmmoPickup_OnEvent);
  QTask_RemoveEventCallback(globalData_005be300,unsignedValue1);
  globalData_005be304 = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005be304,localValue_138,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005be304,localValue_138,localValue_c8,unsignedValue1);
  unsignedValue1 = AmmoType_GetEnum();
  unsignedValue1 = Param_EnumString32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005be304,localValue_138,localValue_28,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_005be304,localValue_138,localValue_8,unsignedValue1);
  return;
}
