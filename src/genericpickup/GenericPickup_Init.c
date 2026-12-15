/*
 * Project I.G.I. (2000) - decompiled function 0046C0C0
 *
 * Name      : GenericPickup_Init
 * Module    : genericpickup
 * Signature : void GenericPickup_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

void GenericPickup_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_120 [112];
  uint8_t localValue_b0 [128];
  uint8_t localValue_30 [24];
  uint8_t localValue_18 [24];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  unsignedValue1 = TaskType_Register(string_GenericPickup_0053fdb8,0x120,unsignedValue1);
  globalData_005be2d0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,PickupTrigger_Invoke5);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),1,GenericPickup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),2,GenericPickup_Setup);
  unsignedValue1 = Param_GetTableEvent(PickupTrigger_InvokeMissing);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GenericPickup_Process);
  QTask_RemoveEventCallback(globalData_005be2d0,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(GenericPickup_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(GenericPickup_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005be2d0,unsignedValue1);
  unsignedValue1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent1(GenericPickup_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_005be2d0,unsignedValue1);
  unsignedValue1 = World_GetEvent1(GenericPickup_Hide);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(GenericPickup_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),unsignedValue1);
  globalData_005be2d4 = ParamTable_New(3);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005be2d4,localValue_120,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005be2d4,localValue_120,localValue_b0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005be2d4,localValue_120,localValue_18,unsignedValue1);
  return;
}
