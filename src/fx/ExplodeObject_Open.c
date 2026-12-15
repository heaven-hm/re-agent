/*
 * Project I.G.I. (2000) - decompiled function 004813E0
 *
 * Name      : ExplodeObject_Open
 * Module    : fx
 * Signature : void ExplodeObject_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_Open(void)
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
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint8_t localValue_238 [240];
  uint8_t localValue_148 [24];
  uint8_t localValue_130 [104];
  uint8_t localValue_c8 [16];
  uint8_t localValue_b8 [20];
  uint8_t localValue_a4 [92];
  uint8_t localValue_48 [8];
  uint8_t localValue_40 [4];
  uint8_t localValue_3c [8];
  uint8_t localValue_34 [4];
  uint8_t localValue_30 [4];
  uint8_t localValue_2c [4];
  uint8_t localValue_28 [4];
  uint8_t localValue_24 [36];

  unsignedValue1 = SoundSys_Update3DPosition(0,0);
  unsignedValue1 = TaskType_Register(string_ExplodeObject_00540980,0x238,unsignedValue1);
  globalData_0054097c = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,ExplodeObject_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),1,ExplodeObject_Setup_00481970);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),2,ExplodeObject_Process);
  unsignedValue1 = Param_GetTableEvent(ExplodeObject_GetParamTableHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(ExplodeObject_Update);
  QTask_RemoveEventCallback(globalData_0054097c,unsignedValue1);
  unsignedValue1 = Game_GetEvent9(ExplodeObject_HitHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent11(ExplodeObject_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Level_GetActivateEvent(ExplodeObject_Action);
  QTask_TriggerEvent(globalData_0054097c,unsignedValue1);
  unsignedValue1 = Level_GetDeactivateEvent(ExplodeObject_Cleanup);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = RigidDynCubeObj_GetEvent4(ExplodeObject_MoveHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),6,AIGraph_LoadParameters);
  unsignedValue1 = World_GetEvent1(ExplodeObject_LeaveWorldHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent0(ExplodeObject_JoinWorldHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054097c) & 0xFFFFULL))),unsignedValue1);
  _globalData_005c1170 = 0;
  _globalData_005c1174 = 0x42c80000;
  _globalData_005c1178 = 0;
  _globalData_005c117c = 1000;
  globalData_005c1184 = ParamTable_New(0xd);
  unsignedValue1 = Param_ObjectPos(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_148,unsignedValue1);
  unsignedValue1 = Param_Real32x9(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_130,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_c8,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_b8,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c1170);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_48,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c1170);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_40,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c1170);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_3c,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c1170);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_34,unsignedValue1);
  unsignedValue1 = Param_Real32(7,&globalData_005c1170);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_30,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_005c1178);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_2c,unsignedValue1);
  unsignedValue1 = Param_Int32(7,&globalData_005c1178);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_28,unsignedValue1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_a4,unsignedValue1);
  unsignedValue1 = Param_String16(7,0);
  Script_UndefinedParameterTy(globalData_005c1184,localValue_238,localValue_24,unsignedValue1);
  return;
}
