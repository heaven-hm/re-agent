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
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Grenade_Open(void)
{
  uint16_t unsignedValue1;
  uint32_t unsignedValue2;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue2 = PhysicsObj_GetType(0,0);
  unsignedValue1 = TaskType_New(string_Grenade_005406c4,0x738,unsignedValue2);
  _globalData_0054066c = ((uint32_t)(((uint64_t)(globalData_0054066c_2) << 16) | ((uint64_t)(unsignedValue1) & 0xFFFFULL)));
  globalData_005be3b8 = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(_globalData_0054066c & 0xffff,0,Grenade_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),1,Grenade_RunHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),2,Grenade_DeleteHandler);
  unsignedValue2 = Game_GetEvent9(Grenade_HitHandler);
  QTask_RemoveEventCallback(_globalData_0054066c & 0xffff,unsignedValue2);
  unsignedValue2 = Game_GetEvent11(Grenade_BlastHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(_globalData_0054066c & 0xffff,unsignedValue2);
  unsignedValue2 = PhysicsObjType_GetParseEvent(Grenade_ParseArgsHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = PhysicsObjType_GetSizeEvent(HitZone_GetArgSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),unsignedValue2);
  unsignedValue2 = Weapon_GetFireEvent(Grenade_FireHandler);
  QTask_RemoveEventCallback(_globalData_0054066c & 0xffff,unsignedValue2);
  unsignedValue2 = WeaponConfig_GetEvent(Grenade_WeaponConfigHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_0054066c) & 0xFFFFULL))),unsignedValue2);
  Script_RegisterConstant(string_TASKTYPE_GRENADE_005406b0,_globalData_0054066c & 0xffff);
  Script_RegisterConstant(string_GRENADE_EXPLOSIONTYPE_NORMAL_00540690,0);
  Script_RegisterConstant(string_GRENADE_EXPLOSIONTYPE_FLASHBANG_00540670,1);
  return;
}
