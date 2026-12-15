/*
 * Project I.G.I. (2000) - decompiled function 0046AB60
 *
 * Name      : ComputerMenu_Init
 * Module    : menu
 * Signature : void ComputerMenu_Init(void)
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

void ComputerMenu_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ComputerMenu_0053fa08,0x3c,unsignedValue1);
  globalData_005bdda8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ComputerMenu_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),1,ComputerMenu_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),2,ComputerMenu_Delete);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ComputerMenu_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterNamespace(string_COMPUTER_0053f9ec,string_LOCAL_computer_0053f9f8);
  return;
}
