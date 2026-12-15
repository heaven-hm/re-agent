/*
 * Project I.G.I. (2000) - decompiled function 004682F0
 *
 * Name      : ComputerHilight_Open
 * Module    : menu
 * Signature : void ComputerHilight_Open(void)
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

void ComputerHilight_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_4e0 [32];
  uint8_t localValue_4c0 [24];
  uint8_t localValue_4a8 [80];
  uint8_t localValue_458 [4];
  uint8_t localValue_454 [520];
  uint8_t localValue_24c [36];
  uint8_t localValue_228 [36];
  uint8_t localValue_204 [256];
  uint8_t localValue_104 [260];

  _globalData_005bdc90 = 0x13;
  _globalData_005bdc94 = ComputerRes_Get();
  _globalData_005bdc94 = _globalData_005bdc94 + 0x4b0;
  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  unsignedValue1 = TaskType_Register(string_ComputerHilight_0053f6d4,0x4e0,unsignedValue1);
  globalData_0053f6d0 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,PickupTrigger_ProcessMARKERNONE);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),2,ComputerHilight_LoadParameters);
  unsignedValue1 = Param_GetTableEvent(PickupTrigger_Invoke25);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ComputerHilight_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053f6d0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(ComputerHilight_Setup);
  QTask_RemoveEventCallback(globalData_0053f6d0,unsignedValue1);
  globalData_005bdc84 = ParamTable_New(8);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_4c0,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_4a8,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_454,unsignedValue1);
  unsignedValue1 = Param_DropDownCombo(7,&globalData_005bdc90);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_458,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_24c,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_228,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_204,unsignedValue1);
  unsignedValue1 = Param_String256(7,0);
  Script_UndefinedParameterTy(globalData_005bdc84,localValue_4e0,localValue_104,unsignedValue1);
  globalData_005bdc80 = Mem_Alloc8(0x20);
  return;
}
