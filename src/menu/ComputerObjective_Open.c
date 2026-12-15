/*
 * Project I.G.I. (2000) - decompiled function 00466F70
 *
 * Name      : ComputerObjective_Open
 * Module    : menu
 * Signature : void ComputerObjective_Open(void)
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

void ComputerObjective_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_538 [32];
  uint8_t localValue_518 [80];
  uint8_t localValue_4c8 [32];
  uint8_t localValue_4a8 [4];
  uint8_t localValue_4a4 [80];
  uint8_t localValue_454 [88];
  uint8_t localValue_3fc [32];
  uint8_t localValue_3dc [4];
  uint8_t localValue_3d8 [80];
  uint8_t localValue_388 [88];
  uint8_t localValue_330 [32];
  uint8_t localValue_310 [4];
  uint8_t localValue_30c [80];
  uint8_t localValue_2bc [88];
  uint8_t localValue_264 [32];
  uint8_t localValue_244 [4];
  uint8_t localValue_240 [80];
  uint8_t localValue_1f0 [88];
  uint8_t localValue_198 [32];
  uint8_t localValue_178 [4];
  uint8_t localValue_174 [80];
  uint8_t localValue_124 [88];
  uint8_t localValue_cc [32];
  uint8_t localValue_ac [4];
  uint8_t localValue_a8 [80];
  uint8_t localValue_58 [88];

  unsignedValue1 = RigidDynCubeObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_DefineComputerObjective_0053f564,0x538,unsignedValue1);
  globalData_005bdc70 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,PickupTrigger_Invoke6);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),1,DefineComputerObjective_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),2,DefineComputerObjective_Setup);
  unsignedValue1 = Param_GetTableEvent(PickupTrigger_InvokeIsexists);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005bdc70) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(DefineComputerObjective_Process);
  QTask_RemoveEventCallback(globalData_005bdc70,unsignedValue1);
  globalData_005bdc6c = ParamTable_New(0x19);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_518,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_4c8,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_4a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_4a4,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_454,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_3fc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_3dc,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_3d8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_388,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_330,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_310,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_30c,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_2bc,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_264,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_244,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_240,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_1f0,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_198,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_178,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_174,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_124,unsignedValue1);
  unsignedValue1 = Param_String32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_cc,unsignedValue1);
  unsignedValue1 = Param_Int32(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_ac,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_a8,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005bdc6c,localValue_538,localValue_58,unsignedValue1);
  return;
}
