/*
 * Project I.G.I. (2000) - decompiled function 004663D0
 *
 * Name      : ComputerStartup_Open
 * Module    : menu
 * Signature : void ComputerStartup_Open(void)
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

void ComputerStartup_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_0053f520 = TaskType_Register(string_ComputerStartup_0053f540,0x90,unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ComputerStartup_LoadParameters);
  QTask_TriggerEvent(globalData_0053f520,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f520) & 0xFFFFULL))),1,ComputerStartup_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f520) & 0xFFFFULL))),2,ComputerStartup_Process);
  globalData_005bdc54 = RenderMode_CreateMethod(string_ComputerStartup_0053f540);
  unsignedValue1 = Direct3D_GetRenderMode(globalData_005bdc54,ComputerStartup_Update);
  RenderMode_SetMethod(unsignedValue1);
  globalData_005bdc50 = Primitive_Register(string_ComputerStartup_0053f540);
  Primitive_SetHandler(globalData_005bdc50,ComputerStartup_SortDraw);
  return;
}
