/*
 * Project I.G.I. (2000) - decompiled function 004F2740
 *
 * Name      : EditRigidObj_Open
 * Module    : editrigidobj
 * Signature : void EditRigidObj_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

void EditRigidObj_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_1a0 [240];
  uint8_t localValue_b0 [24];
  uint8_t localValue_98 [40];
  uint8_t localValue_70 [16];
  uint8_t localValue_60 [12];
  uint8_t localValue_54 [84];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  unsignedValue1 = TaskType_Register(string_EditRigidObj_0054e1c8,0x1a0,unsignedValue1);
  _globalData_0054e1ac = ((uint32_t)(((uint64_t)(globalData_0054e1ac_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,EditRigidObj_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),1,EditRigidObj_Setup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),2,EditRigidObj_Process);
  unsignedValue1 = Param_GetTableEvent(EditRigidObj_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(EditRigidObj_Update);
  QTask_RemoveEventCallback(_globalData_0054e1ac & 0xffff,unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(EditRigidObj_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),6,AIGraph_LoadParameters);
  unsignedValue1 = World_GetEvent1(EditRigidObj_Deactivate);
  QTask_RemoveEventCallback(_globalData_0054e1ac & 0xffff,unsignedValue1);
  unsignedValue1 = World_GetEvent0(EditRigidObj_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054e1ac) & 0xFFFFULL))),unsignedValue1);
  globalData_00a76c14 = ParamTable_New(5);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_00a76c14,localValue_1a0,localValue_b0,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_00a76c14,localValue_1a0,localValue_98,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_00a76c14,localValue_1a0,localValue_70,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_RGB(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00a76c14,localValue_1a0,localValue_60,unsignedValue1);
  unsignedValue1 = Param_Range02();
  unsignedValue1 = Param_RGB(7,unsignedValue1);
  Script_UndefinedParameterTy(globalData_00a76c14,localValue_1a0,localValue_54,unsignedValue1);
  TaskType_Set(string_TASKTYPE_EDITRIGIDOBJ_0054e1b0,_globalData_0054e1ac & 0xffff);
  return;
}
