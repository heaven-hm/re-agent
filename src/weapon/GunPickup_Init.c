/*
 * Project I.G.I. (2000) - decompiled function 0046CB70
 *
 * Name      : GunPickup_Init
 * Module    : weapon
 * Signature : void GunPickup_Init(void)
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

void GunPickup_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_158 [112];
  uint8_t localValue_e8 [128];
  uint8_t localValue_68 [64];
  uint8_t localValue_28 [40];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  globalData_005be2e0 = TaskType_Register(string_GunPickup_0053fde8,0x158,unsignedValue1);
  globalData_0053fde0 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_005be2e0,0,GunPickup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),1,GunPickup_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),2,AmmoPickup_Setup);
  unsignedValue1 = Param_GetTableEvent(PickupTrigger_InvokeInit);
  QTask_RemoveEventCallback(globalData_005be2e0,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GunPickup_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(GunPickup_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(GunPickup_OnEvent);
  QTask_TriggerEvent(globalData_005be2e0,unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent1(GunPickup_Action);
  QTask_RemoveEventCallback(globalData_005be2e0,unsignedValue1);
  globalData_005be2f8 = ParamTable_New(3);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005be2f8,localValue_158,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005be2f8,localValue_158,localValue_e8,unsignedValue1);
  unsignedValue1 = WeaponType_GetIdEnum();
  unsignedValue1 = Param_EnumString32(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_005be2f8,localValue_158,localValue_28,unsignedValue1);
  return;
}
