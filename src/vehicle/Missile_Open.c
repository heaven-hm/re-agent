/*
 * Project I.G.I. (2000) - decompiled function 00427FF0
 *
 * Name      : Missile_Open
 * Module    : vehicle
 * Signature : uint32_t Missile_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Missile_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t local_898 [112];
  uint8_t local_828 [228];
  uint8_t local_744 [20];
  uint8_t local_730 [1840];

  uVal1 = Vehicle_GetType(0,0);
  uVal1 = TaskType_New(string_Missile_0053bc80,0x898,uVal1);
  _globalData_0053bb8c = ((uint32_t)(((uint64_t)(globalData_0053bb8c_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,Missile_Open);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),1,Missile_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),2,Missile_DeleteHandler);
  uVal1 = Param_GetTableEvent(Missile_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Missile_ParamsChanged);
  QTask_RemoveEventCallback(_globalData_0053bb8c & 0xffff,uVal1);
  uVal1 = PhysicsObjType_GetParseEvent(Missile_ParseArgs);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  uVal1 = PhysicsObjType_GetSizeEvent(Missile_GetSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  uVal1 = Weapon_GetFireEvent(Missile_Fire);
  QTask_RemoveEventCallback(_globalData_0053bb8c & 0xffff,uVal1);
  uVal1 = WeaponType_GetInitEvent(Missile_ReadModelArg);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponType_GetSizeEvent(Missile_GetModelSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent7(Missile_CollFilter);
  QTask_RemoveEventCallback(_globalData_0053bb8c & 0xffff,uVal1);
  uVal1 = PhysicsObj_GetEvent0(0);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),uVal1);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),0xc,Task_FalseHandler);
  uVal1 = WeaponConfig_GetEvent(Missile_ConfigWeapon);
  QTask_RemoveEventCallback(_globalData_0053bb8c & 0xffff,uVal1);
  globalData_0057bc94 = ParamTable_New(3);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bc94,local_898,local_730,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bc94,local_898,local_828,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bc94,local_898,local_744,uVal1);
  Script_RegisterConstant(string_TASKTYPE_MISSILE_0053bc6c,_globalData_0053bb8c & 0xffff);
  Script_RegisterConstant(string_MISSILE_SMOKE_NONE_0053bc58,0);
  Script_RegisterConstant(string_MISSILE_SMOKE_NORMAL_0053bc40,1);
  Script_RegisterConstant(string_MISSILE_TYPE_MISSILE_DIRECT_0053bc24,0);
  Script_RegisterConstant(string_MISSILE_TYPE_MISSILE_BALLISTIC_0053bc04,2);
  Script_RegisterConstant(string_MISSILE_TYPE_MISSILE_ANTITANK_0053bbe4,3);
  Script_RegisterConstant(string_MISSILE_TYPE_MISSILE_KEYBOARD_0053bbc4,4);
  Script_RegisterConstant(string_MISSILE_TYPE_BOMB_0053bbb0,5);
  Script_RegisterConstant(string_MISSILE_TYPE_HIND_HELICOPTER_0053bb90,1);
  Random_Init(&globalData_0057bc88);
  return;
}
