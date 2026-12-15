/*
 * Project I.G.I. (2000) - decompiled function 005043B0
 *
 * Name      : AreaActivate_Open
 * Module    : world
 * Signature : void AreaActivate_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_b8 [80];
  uint8_t localValue_68 [24];
  uint8_t localValue_50 [52];
  uint8_t localValue_1c [20];
  uint8_t localValue_8 [8];

  unsignedValue1 = EditorRigidObj_OnEvent(0,0);
  globalData_0054e69c = TaskType_Register(string_AreaActivate_0054e6a0,0xb8,unsignedValue1);
  globalData_0054e69e = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_0054e69c,0,AreaActivate_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),2,AreaActivate_LoadParameters);
  unsignedValue1 = Param_GetChangedEvent(AreaActivate_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetTableEvent(AreaActivate_GetParams);
  QTask_RemoveEventCallback(globalData_0054e69c,unsignedValue1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),1,AreaActivate_Process);
  unsignedValue1 = Level_GetActivateEvent(AreaActivate_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e69c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(AreaActivate_OnEvent);
  QTask_TriggerEvent(globalData_0054e69c,unsignedValue1);
  globalData_00a7a7b4 = ParamTable_New(4);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a7a7b4,localValue_b8,localValue_68,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a7a7b4,localValue_b8,localValue_50,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_00a7a7b4,localValue_b8,localValue_1c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_00a7a7b4,localValue_b8,localValue_8,unsignedValue1);
  return;
}
