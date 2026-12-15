/*
 * Project I.G.I. (2000) - decompiled function 00467700
 *
 * Name      : ComputerObject_Open
 * Module    : menu
 * Signature : void ComputerObject_Open(void)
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

void ComputerObject_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_New(string_ComputerObject_0053f6c0,0x24,unsignedValue1);
  globalData_0053f580 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ComputerObject_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f580) & 0xFFFFULL))),2,ComputerObject_Delete);
  unsignedValue1 = Screen_GetDrawEvent(ComputerObject_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f580) & 0xFFFFULL))),unsignedValue1);
  globalData_0053f582 = ComputerObject_GetEvent0();
  globalData_0053f583 = ComputerObject_GetEvent1();
  globalData_0053f584 = ComputerObject_GetEvent2();
  unsignedValue1 = ComputerObject_GetEvent0(ComputerObject_DrawVehicle);
  unsignedValue1 = Vehicle_GetType(unsignedValue1);
  QTask_RemoveEventCallback(unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent2(ComputerObject_DrawLine);
  unsignedValue1 = RigidDynCubeObj_GetType(unsignedValue1);
  QTask_RemoveEventCallback(unsignedValue1);
  Script_RegisterConstant(string_MARKER_NONE_0053f6b4,0xffffffff);
  Script_RegisterConstant(string_MARKER_BOX_0053f6a8,0);
  Script_RegisterConstant(string_MARKER_COLOR_NONE_0053f694,0xffffffff);
  Script_RegisterConstant(string_MARKER_COLOR_RED_0053f680,0);
  Script_RegisterConstant(string_MARKER_COLOR_YELLOW_0053f66c,1);
  Script_RegisterConstant(string_MARKER_COLOR_GREEN_0053f658,2);
  Script_RegisterConstant(string_CMARKER_COLOR_BLUE_0053f643 + 1,4);
  return;
}
