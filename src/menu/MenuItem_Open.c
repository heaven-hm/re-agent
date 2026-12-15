/*
 * Project I.G.I. (2000) - decompiled function 00505630
 *
 * Name      : MenuItem_Open
 * Module    : menu
 * Signature : void MenuItem_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuItem_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  globalData_0054e71e = QTask_UnableToAllocateEven(0);
  globalData_0054e71d = QTask_UnableToAllocateEven(0);
  globalData_0054e71c = QTask_UnableToAllocateEven(0);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_MenuItem_0054e724,0x54,unsignedValue1);
  globalData_0054e720 = (uint16_t)unsignedValue1;
  QTask_TriggerEvent(unsignedValue1,1,SubLevel_Run);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuUI_InvokeOnEvent);
  QTask_TriggerEvent(globalData_0054e720,unsignedValue1);
  unsignedValue1 = MenuItem_GetFindEvent(MenuItem_Identify);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = MenuItem_GetSelectEvent(WeatherLightmap_InvokeMenuitemMoveCalledWi);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = EditRigidObjAttachedToBone_OnTick(WeatherLightmap_InvokeOnTick);
  QTask_RemoveEventCallback(globalData_0054e720,unsignedValue1);
  unsignedValue1 = MenuItem_GetCommitEvent(MenuItem_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e720) & 0xFFFFULL))),unsignedValue1);
  return;
}
