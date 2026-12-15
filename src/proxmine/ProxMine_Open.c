/*
 * Project I.G.I. (2000) - decompiled function 00475380
 *
 * Name      : ProxMine_Open
 * Module    : proxmine
 * Signature : uint32_t ProxMine_Open(void)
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

uint32_t ProxMine_Open(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;

  uVal1 = Gun_GetType(0,0);
  uVal1 = TaskType_New(string_ProximityMine_00540554,0x1b0,uVal1);
  _globalData_005be394 = ((uint32_t)(((uint64_t)(globalData_005be394_2) << 16) | ((uint64_t)((int16_t)uVal1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(uVal1,0,ProxMine_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),2,Gun_Delete);
  uVal1 = Weapon_GetMoveEvent(ProxMine_Move);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),uVal1);
  uVal1 = Human_GetEvent0(ProxMine_Use);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponType_GetInitEvent2(ProxMine_ReadArgs);
  QTask_RemoveEventCallback(_globalData_005be394 & 0xffff,uVal1);
  uVal1 = WeaponType_GetSizeEvent2(Missile_GetModelSize);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),uVal1);
  uVal1 = WeaponConfig_GetEvent(ProxMine_Config);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be394) & 0xFFFFULL))),uVal1);
  Script_RegisterConstant(string_TASKTYPE_PROXIMITYMINE_0054053c,_globalData_005be394 & 0xffff);
  return;
}
