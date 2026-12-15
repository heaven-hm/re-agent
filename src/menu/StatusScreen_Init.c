/*
 * Project I.G.I. (2000) - decompiled function 00486900
 *
 * Name      : StatusScreen_Init
 * Module    : menu
 * Signature : void StatusScreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void StatusScreen_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  uint16_t extraOutputRegister;
  uint8_t **unsignedPointerPointer3;
  uint32_t *unsignedPointer4;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_005c8a74 = TaskType_Register(string_StatusScreen_00540d30,0x4f0,unsignedValue1);
  globalData_00540b5c = QTask_UnableToAllocateEven(0x181);
  QTask_RemoveEventCallback(globalData_005c8a74,0,StatusScreen_OnLoad);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),1,StatusScreen_OnEvent1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),2,StatusScreen_OnEvent2);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(StatusScreen_OnEvent3);
  QTask_TriggerEvent(globalData_005c8a74,unsignedValue1);
  Script_RegisterNamespace(string_STATUSSCREEN_00540d04,string_LOCAL_screens_game_status_00540d14);
  unsignedPointerPointer3 = &globalPointer_string_STATUSSCREEN_action_searchcab_sp_00540b70;
  unsignedPointer4 = &globalData_005c8a4c;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer4 = *unsignedPointerPointer3;
    unsignedPointerPointer3 = unsignedPointerPointer3 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  return;
}
