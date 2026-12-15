/*
 * Project I.G.I. (2000) - decompiled function 0046CB70
 *
 * Name      : GunPickup_Init
 * Module    : weapon
 * Signature : uint32_t GunPickup_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunPickup_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_158 [112];
  uint8_t localVar_e8 [128];
  uint8_t localVar_68 [64];
  uint8_t localVar_28 [40];

  type = SectorInteriorObject_GetType(0,0);
  globalData_005be2e0 = TaskType_New(string_GunPickup_0053fde8,0x158,type);
  globalData_0053fde0 = TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_005be2e0,0,GunPickup_LoadParameters);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),1,GunPickup_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),2,AmmoPickup_Setup);
  type = Param_GetTableEvent(GunPickup_GetParams);
  TaskType_SetHandler(globalData_005be2e0,type);
  type = Param_GetChangedEvent(GunPickup_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),type);
  type = Level_GetActivateEvent(GunPickup_Update);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),type);
  type = Level_GetDeactivateEvent(GunPickup_OnEvent);
  TaskType_SetHandler2(globalData_005be2e0,type);
  type = Game_GetEvent8(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),type);
  type = Game_GetEvent13(Task_FalseHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),type);
  type = Game_GetEvent1(GunPickup_Touch);
  TaskType_SetHandler(globalData_005be2e0,type);
  globalData_005be2f8 = ParamTable_New(3);
  type = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be2f8,localVar_158,localVar_68,type);
  type = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be2f8,localVar_158,localVar_e8,type);
  type = WeaponType_GetIdEnum();
  type = Param_EnumString32(7,type);
  ParamTable_Add(globalData_005be2f8,localVar_158,localVar_28,type);
  return 0;
}
