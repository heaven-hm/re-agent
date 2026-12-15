/*
 * Project I.G.I. (2000) - decompiled function 00470410
 *
 * Name      : Medipack_Open
 * Module    : misc
 * Signature : void Medipack_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Medipack_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Gun_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_Medipack_0053ff04,0x1b0,unsignedValue1);
  _globalData_005be334 = ((uint32_t)(((uint64_t)(globalData_005be334_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,WeaponGun_Invoke5);
  unsignedValue1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(_globalData_005be334 & 0xffff,unsignedValue1);
  unsignedValue1 = Human_GetEvent0(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent1(AIGraph_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetInitEvent2(WeaponGun_InvokeValueSet);
  QTask_RemoveEventCallback(_globalData_005be334 & 0xffff,unsignedValue1);
  unsignedValue1 = WeaponType_GetSizeEvent2(VehiclePhysics_Invoke2);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIConfig_LoadSettings(Medipack_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be334) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_MEDIPACK_0053fef0,_globalData_005be334 & 0xffff);
  return;
}
