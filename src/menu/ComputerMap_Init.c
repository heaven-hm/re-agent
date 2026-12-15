/*
 * Project I.G.I. (2000) - decompiled function 004696B0
 *
 * Name      : ComputerMap_Init
 * Module    : menu
 * Signature : void ComputerMap_Init(void)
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

void ComputerMap_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ComputerMap_0053f778,0xac,unsignedValue1);
  globalData_005bdd90 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ComputerMap_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),1,PickupTrigger_Invoke29);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),2,ComputerMap_Delete);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuUI_InvokeOnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),unsignedValue1);
  globalData_0053f760 = QTask_UnableToAllocateEven(0);
  Script_RegisterInt16(string_Computer_nZoomLevel_0053f764,&globalData_005bdda0);
  return;
}
