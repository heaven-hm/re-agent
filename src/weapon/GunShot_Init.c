/*
 * Project I.G.I. (2000) - decompiled function 0047B4B0
 *
 * Name      : GunShot_Init
 * Module    : weapon
 * Signature : void GunShot_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Task_GetRootType(0,0);
  globalData_005be3ce = TaskType_New(string_GunShot_00540890,0xc38,unsignedValue1);
  globalData_005be3cc = QTask_UnableToAllocateEven(0);
  QTask_RemoveEventCallback(globalData_005be3ce,0,GunShot_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),1,GunShot_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),2,GunShot_Delete);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),4,GunShot_Render);
  unsignedValue1 = Weapon_GetFireEvent(GunShot_FireHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005be3ce) & 0xFFFFULL))),unsignedValue1);
  Script_RegisterConstant(string_TASKTYPE_GUNSHOT_0054087c,globalData_005be3ce);
  return;
}
