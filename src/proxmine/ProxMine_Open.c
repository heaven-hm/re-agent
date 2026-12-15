/*
 * Project I.G.I. (2000) - decompiled function 00475380
 *
 * Name      : ProxMine_Open
 * Module    : proxmine
 * Signature : void ProxMine_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Gun_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_ProximityMine_00540554,0x1b0,unsignedValue1);
  _globalData_005be394 = ((uint32_t)(((uint64_t)(globalData_005be394_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,ProxMine_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),2,Gun_Delete);
  unsignedValue1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetEvent0(ProximityMine_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetInitEvent2(ProximityMine_Process);
  QTask_RemoveEventCallback(_globalData_005be394 & 0xffff,unsignedValue1);
  unsignedValue1 = WeaponType_GetSizeEvent2(Missile_GetModelSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIConfig_LoadSettings(ProximityMine_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_PROXIMITYMINE_0054053c,_globalData_005be394 & 0xffff);
  return;
}
