/*
 * Project I.G.I. (2000) - decompiled function 0047B4B0
 *
 * Name      : GunShot_Init
 * Module    : weapon
 * Signature : void GunShot_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Init(void)
{
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x5BE3CE, allocates a task event through TaskEvent_Alloc(0) and stores the byte at
     0x5BE3CC, registers slot 0 with GunShot_Create, slot 1 with GunShot_Run, slot 2 with
     GunShot_Delete, slot 4 with GunShot_Render and the fire event obtained through
     Weapon_GetFireEvent with GunShot_FireHandler, then registers the TASKTYPE_GUNSHOT
     constant. The decompiled body built the slot types from uninitialised host locals and
     passed bare callbacks; the body now passes the 16-bit type global and
     igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  globalData_005be3ce = (uint16_t)TaskType_New(string_GunShot_00540890,0xc38,rootType,0,0);
  *(uint8_t *)igi_ptr((uintptr_t)(0x005BE3CCu)) = (uint8_t)TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_005be3ce,0,(uint32_t)igi_guest_function("GunShot_Create"));
  TaskType_SetHandler2(globalData_005be3ce,1,(uint32_t)igi_guest_function("GunShot_Run"));
  TaskType_SetHandler2(globalData_005be3ce,2,(uint32_t)igi_guest_function("GunShot_Delete"));
  TaskType_SetHandler(globalData_005be3ce,4,(uint32_t)igi_guest_function("GunShot_Render"));
  TaskType_SetHandler(globalData_005be3ce,Weapon_GetFireEvent(),(uint32_t)igi_guest_function("GunShot_FireHandler"));
  Script_RegisterConstant(string_TASKTYPE_GUNSHOT_0054087c, (int)globalData_005be3ce);
  return;

}
