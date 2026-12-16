/*
 * Project I.G.I. (2000) - decompiled function 00476730
 *
 * Name      : Grenade_Open
 * Module    : weapon
 * Signature : void Grenade_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_Open(void)
{
  uint16_t uintValue1;
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;

  type = PhysicsObj_GetType(0,0);
  uintValue1 = TaskType_New(string_Grenade_005406c4,0x738,type);
  _globalData_0054066c = ((uint32_t)(((uint64_t)(globalData_0054066c_2) << 16) | ((uint64_t)(uintValue1) & 0xFFFFULL)));
  globalData_005be3b8 = TaskEvent_Alloc(0);
  TaskType_SetHandler(_globalData_0054066c & 0xffff,0,Grenade_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),1,Grenade_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),2,Grenade_DeleteHandler);
  type = Game_GetEvent9(Grenade_HitHandler);
  TaskType_SetHandler(_globalData_0054066c & 0xffff,type);
  type = Game_GetEvent11(Grenade_BlastHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(_globalData_0054066c & 0xffff,type);
  type = PhysicsObjType_GetParseEvent(Grenade_ParseArgsHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),type);
  type = PhysicsObjType_GetSizeEvent(HitZone_GetArgSize);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),type);
  type = Weapon_GetFireEvent(Grenade_FireHandler);
  TaskType_SetHandler(_globalData_0054066c & 0xffff,type);
  type = WeaponConfig_GetEvent(Grenade_WeaponConfigHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),type);
  Script_RegisterConstant((const char *)(uintptr_t)(string_TASKTYPE_GRENADE_005406b0), (int)(_globalData_0054066c & 0xffff));
  Script_RegisterConstant((const char *)(uintptr_t)(string_GRENADE_EXPLOSIONTYPE_NORMAL_00540690), (int)(0));
  Script_RegisterConstant((const char *)(uintptr_t)(string_GRENADE_EXPLOSIONTYPE_FLASHBANG_00540670), (int)(1));
  return;

}
