/*
 * Project I.G.I. (2000) - decompiled function 00447DB0
 *
 * Name      : GenericTBA_Open
 * Module    : object
 * Signature : void GenericTBA_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_2a8 [568];
  uint8_t localValue_70 [18];
  uint8_t localValue_5e [2];
  uint8_t localValue_5c [4];
  uint8_t localValue_58 [8];
  uint8_t localValue_50 [80];

  _globalData_0057c1f0 = 10;
  _globalData_0057c1f4 = StatusScreen_GetActionSprites();
  unsignedValue1 = FX_TrailUpdate(0,0);
  unsignedValue1 = TaskType_Register(string_GenericTBA_0053c7e0,0x2a8,unsignedValue1);
  globalData_0053c7dc = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,GenericTBA_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),1,GenericTBA_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),2,GenericTBA_Setup);
  unsignedValue1 = Param_GetTableEvent(GenericTBA_GetParamsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GenericTBA_ParamsChanged);
  QTask_RemoveEventCallback(globalData_0053c7dc,unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(GenericTBA_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(GenericTBA_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent2(GenericTBA_OnEvent);
  QTask_RemoveEventCallback(globalData_0053c7dc,unsignedValue1);
  unsignedValue1 = Game_GetEvent3(EditorMagicObj_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent4(GenericTBA_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent6(GenericTBA_DrawIcon);
  QTask_RemoveEventCallback(globalData_0053c7dc,unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c7dc) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ExplodeObject_GetParams(5);
  globalData_0057c1fc = ParamTable_Extend(unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c1fc,localValue_2a8,localValue_70,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_0057c1fc,localValue_2a8,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Int16(7,0);
  Script_UndefinedParameterTy(globalData_0057c1fc,localValue_2a8,localValue_5e,unsignedValue1);
  unsignedValue1 = Param_Real32(7,0);
  Script_UndefinedParameterTy(globalData_0057c1fc,localValue_2a8,localValue_5c,unsignedValue1);
  unsignedValue1 = Param_DropDownCombo(7,&globalData_0057c1f0);
  Script_UndefinedParameterTy(globalData_0057c1fc,localValue_2a8,localValue_58,unsignedValue1);
  return;
}
