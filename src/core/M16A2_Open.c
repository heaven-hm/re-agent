/*
 * Project I.G.I. (2000) - decompiled function 004733F0
 *
 * Name      : M16A2_Open
 * Module    : core
 * Signature : void M16A2_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M16A2_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Gun_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_GunM16A2_00540448,0x1b0,unsignedValue1);
  _globalData_005be36c = ((uint32_t)(((uint64_t)(globalData_005be36c_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,M16A2_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),2,Gun_Delete);
  unsignedValue1 = Human_GetEvent0(GunM16A2_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent(GunM16A2_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetInitEvent2(GunM16A2_Process);
  QTask_RemoveEventCallback(_globalData_005be36c & 0xffff,unsignedValue1);
  unsignedValue1 = WeaponType_GetSizeEvent2(GunM16A2_ConfigM203);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = AIConfig_LoadSettings(GunM16A2_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be36c) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_GUNM16A2_00540434,_globalData_005be36c & 0xffff);
  return;
}
