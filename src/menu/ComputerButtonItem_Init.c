/*
 * Project I.G.I. (2000) - decompiled function 0046B510
 *
 * Name      : ComputerButtonItem_Init
 * Module    : menu
 * Signature : void ComputerButtonItem_Init(void)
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

void ComputerButtonItem_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = MenuItem_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ComputerButtonItem_0053fd70,0x94,unsignedValue1);
  globalData_005be2b4 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),2,PickupTrigger_Invoke18);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ComputerButtonItem_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be2b4) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = EditRigidObjAttachedToBone_Action(Computer_Create);
  QTask_RemoveEventCallback(globalData_005be2b4,unsignedValue1);
  return;
}
