/*
 * Project I.G.I. (2000) - decompiled function 00419760
 *
 * Name      : BackgroundFX_Init
 * Module    : fx
 * Signature : void BackgroundFX_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BackgroundFX_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_BackgroundFX_00539c18,0x24,unsignedValue1);
  globalData_00539af0 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,BackgroundFX_Run);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(BackgroundFX_LoadParameters);
  QTask_TriggerEvent(globalData_00539af0,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539af0) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00539af0) & 0xFFFFULL))),0,BackgroundFX_Create);
  unsignedValue1 = Param_GetChangedEvent(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(globalData_00539af0,unsignedValue1);
  return;
}
