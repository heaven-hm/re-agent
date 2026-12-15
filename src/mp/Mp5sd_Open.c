/*
 * Project I.G.I. (2000) - decompiled function 004739D0
 *
 * Name      : Mp5sd_Open
 * Module    : mp
 * Signature : void Mp5sd_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

void Mp5sd_Open(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Gun_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_GunMP5SD_00540500,0x1b8,unsignedValue1);
  _globalData_005be374 = ((uint32_t)(((uint64_t)(globalData_005be374_2) << 16) | ((uint64_t)((int16_t)unsignedValue1) & 0xFFFFULL)));
  QTask_RemoveEventCallback(unsignedValue1,0,Mp5sd_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),2,Gun_Delete);
  unsignedValue1 = Human_GetEvent0(GunMP5SD_LoadParameters);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetInitEvent2(Gun_ReadZoomArg);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = WeaponType_GetSizeEvent2(VehiclePhysics_Invoke2);
  QTask_RemoveEventCallback(_globalData_005be374 & 0xffff,unsignedValue1);
  unsignedValue1 = AIConfig_LoadSettings(GunMP5SD_Setup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Weapon_GetDeselectEvent(GunMP5SD_Process);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be374) & 0xFFFFULL))),unsignedValue1);
  TaskType_Set(string_TASKTYPE_GUNMP5SD_005404ec,_globalData_005be374 & 0xffff);
  return;
}
