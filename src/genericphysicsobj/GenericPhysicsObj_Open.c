/*
 * Project I.G.I. (2000) - decompiled function 0043E8D0
 *
 * Name      : GenericPhysicsObj_Open
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_720 [112];
  uint8_t localValue_6b0 [228];
  uint8_t localValue_5cc [20];
  uint8_t localValue_5b8 [24];
  uint8_t localValue_5a0 [1368];
  uint8_t localValue_48;
  uint8_t localValue_47 [71];

  unsignedValue1 = PhysicsObj_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_GenericPhysicsObj_0053c4c8,0x720,unsignedValue1);
  _globalData_0053c4a8 = ((uint32_t)(((uint64_t)(globalData_0053c4a8_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,ExplosionObj_InvokeUpdate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),1,GenericPhysicsObj_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),2,GenericPhysicsMagicObj_Setup);
  unsignedValue1 = Param_GetTableEvent(ExplosionObj_Invoke29);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(GenericPhysicsObj_Process);
  QTask_RemoveEventCallback(_globalData_0053c4a8 & 0xffff,unsignedValue1);
  unsignedValue1 = Game_GetEvent9(GenericPhysicsObj_Hit);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(GenericPhysicsMagicObj_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0053c4a8) & 0xFFFFULL))),unsignedValue1);
  globalData_0057c13c = ParamTable_New(0x14);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,localValue_5b8,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,localValue_6b0,unsignedValue1);
  unsignedValue1 = Param_Real32x3(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,localValue_5a0,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,localValue_5cc,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,&localValue_48,unsignedValue1);
  unsignedValue1 = Param_Bool8(7,0);
  Script_UndefinedParameterTy(globalData_0057c13c,localValue_720,localValue_47,unsignedValue1);
  TaskType_Set(string_TASKTYPE_GENERICPHYSICSOBJ_0053c4ac,_globalData_0053c4a8 & 0xffff);
  return;
}
