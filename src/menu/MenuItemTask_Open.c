/*
 * Project I.G.I. (2000) - decompiled function 00504E10
 *
 * Name      : MenuItemTask_Open
 * Module    : menu
 * Signature : void MenuItemTask_Open(void)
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

void MenuItemTask_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0054e708 = TaskType_Register(string_MenuItemTask_0054e70c,0x44,unsignedValue1);
  globalData_0054e70b = QTask_UnableToAllocateEven(0);
  globalData_0054e70a = QTask_UnableToAllocateEven(0);
  QTask_TriggerEvent(globalData_0054e708,1,MenuItemTask_LoadParameters);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(MenuUI_InvokeOnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sync_GetEvent1(MenuItemTask_ForwardSyncEvent1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Sync_Process(WeatherLightmap_InvokeProcess);
  QTask_RemoveEventCallback(globalData_0054e708,unsignedValue1);
  unsignedValue1 = EditRigidObjAttachedToBone_Action(MenuItemTask_ForwardList);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = EditRigidObjAttachedToBone_OnTick(MenuItemTask_SetPointer);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e708) & 0xFFFFULL))),unsignedValue1);
  return;
}
