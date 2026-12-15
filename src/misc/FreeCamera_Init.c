/*
 * Project I.G.I. (2000) - decompiled function 005310E0
 *
 * Name      : FreeCamera_Init
 * Module    : misc
 * Signature : void FreeCamera_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void FreeCamera_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_FreeCamera_0054f7d4,0x90,unsignedValue1);
  globalData_0054f7d0 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,FreeCamera_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054f7d0) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  return;
}
