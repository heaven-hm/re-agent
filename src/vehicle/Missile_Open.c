/*
 * Project I.G.I. (2000) - decompiled function 00427FF0
 *
 * Name      : Missile_Open
 * Module    : vehicle
 * Signature : void Missile_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t localVar_898 [112];
  uint8_t localVar_828 [228];
  uint8_t localVar_744 [20];
  uint8_t localVar_730 [1840];

  type = Vehicle_GetType(0,0);
  type = TaskType_New(string_Missile_0053bc80,0x898,type);
  _globalData_0053bb8c = ((uint32_t)(((uint64_t)(globalData_0053bb8c_2) << 16) | ((uint64_t)((int16_t)type) & 0xFFFFULL)));
  TaskType_SetHandler(type,0,Missile_Open);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),1,Missile_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),2,Missile_DeleteHandler);
  type = Param_GetTableEvent(Missile_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  type = Param_GetChangedEvent(Missile_ParamsChanged);
  TaskType_SetHandler(_globalData_0053bb8c & 0xffff,type);
  type = PhysicsObjType_GetParseEvent(Missile_ParseArgs);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetSizeEvent(Missile_GetSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  type = Weapon_GetFireEvent(Missile_Fire);
  TaskType_SetHandler(_globalData_0053bb8c & 0xffff,type);
  type = WeaponType_GetInitEvent(Missile_ReadModelArg);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  type = WeaponType_GetSizeEvent(Missile_GetModelSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  type = Game_GetEvent7(Missile_CollFilter);
  TaskType_SetHandler(_globalData_0053bb8c & 0xffff,type);
  type = PhysicsObj_GetEvent0(0);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),type);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_0053bb8c) & 0xFFFFULL))),0xc,Task_FalseHandler);
  type = WeaponConfig_GetEvent(Missile_ConfigWeapon);
  TaskType_SetHandler(_globalData_0053bb8c & 0xffff,type);
  globalData_0057bc94 = ParamTable_New((int)(3));
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bc94,localVar_898,localVar_730,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_0057bc94,localVar_898,localVar_828,type);
  type = Param_String16(7,0);
  ParamTable_Add(globalData_0057bc94,localVar_898,localVar_744,type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_MISSILE_0053bc6c), (int)(_globalData_0053bb8c & 0xffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_SMOKE_NONE_0053bc58), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_SMOKE_NORMAL_0053bc40), (int)(1));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_MISSILE_DIRECT_0053bc24), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_MISSILE_BALLISTIC_0053bc04), (int)(2));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_MISSILE_ANTITANK_0053bbe4), (int)(3));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_MISSILE_KEYBOARD_0053bbc4), (int)(4));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_BOMB_0053bbb0), (int)(5));
  Script_RegisterConstant((const char *)(uintptr_t)(string_MISSILE_TYPE_HIND_HELICOPTER_0053bb90), (int)(1));
  Random_Init((Random *)(uintptr_t)(&globalData_0057bc88));
  return;

}
