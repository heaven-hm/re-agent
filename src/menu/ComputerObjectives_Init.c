/*
 * Project I.G.I. (2000) - decompiled function 00468E20
 *
 * Name      : ComputerObjectives_Init
 * Module    : menu
 * Signature : void ComputerObjectives_Init(void)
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

void ComputerObjectives_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ComputerObjectives_0053f700,0x38,unsignedValue1);
  globalData_005bdd70 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ComputerObjectives_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd70) & 0xFFFFULL))),1,SubLevel_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd70) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ComputerObjectives_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdd70) & 0xFFFFULL))),unsignedValue1);
  return;
}
