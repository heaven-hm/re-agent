/*
 * Project I.G.I. (2000) - decompiled function 004EE410
 *
 * Name      : ScreenGrab_Open
 * Module    : render
 * Signature : void ScreenGrab_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_28 [32];
  uint8_t localValue_8 [4];
  uint8_t localValue_4 [4];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_ScreenGrab_0054dcc0,0x28,unsignedValue1);
  globalData_0054dcb8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ScreenGrab_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),1,PhysicsTerrain_ProcessLOCALgrab);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(ScreenGrab_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),2,AIGraph_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(ScreenGrab_Setup);
  QTask_RemoveEventCallback(globalData_0054dcb8,unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(PhysicsTerrain_Invoke4);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054dcb8) & 0xFFFFULL))),unsignedValue1);
  globalData_00a70c60 = ParamTable_New(2);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a70c60,localValue_28,localValue_8,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_00a70c60,localValue_28,localValue_4,unsignedValue1);
  globalData_00a70c64 = 0;
  globalData_00a70c5b = 0;
  globalData_00a70c5a = 0;
  return;
}
