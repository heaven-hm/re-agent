/*
 * Project I.G.I. (2000) - decompiled function 0040FE30
 *
 * Name      : HumanPlayer_Init
 * Module    : human
 * Signature : void HumanPlayer_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Init(void)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;
  uint16_t extraOutputRegister;

  unsignedValue1 = Human_GetType(0,0);
  unsignedValue1 = TaskType_Register(string_HumanPlayer_00538efc,0xdf0,unsignedValue1);
  globalData_005385b0 = (uint16_t)unsignedValue1;
  TaskType_SetFlags(unsignedValue1,1);
  globalData_0056e210 = Mem_Alloc8(8);
  QTask_RemoveEventCallback(globalData_005385b0,0,HumanPlayer_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),1,HumanAI_VerifyAnimation);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),2,HumanPlayer_Setup);
  unsignedValue1 = Param_GetTableEvent(HumanPlayer_Invoke8);
  QTask_RemoveEventCallback(globalData_005385b0,unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(HumanPlayer_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = World_GetEvent1(HumanPlayer_Invoke29);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetControlEvent(HumanPlayer_InvokeRunUpdate);
  QTask_RemoveEventCallback(globalData_005385b0,unsignedValue1);
  unsignedValue1 = Vehicle_GetInputInfoEvent(HumanPlayer_ProcessNoactiveplayerpr);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Vehicle_GetKeysEvent(HumanPlayer_Invoke16);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent9(Human_DamageApply);
  QTask_RemoveEventCallback(globalData_005385b0,unsignedValue1);
  unsignedValue1 = Game_GetEvent11(HumanPlayer_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Human_GetPunchEvent(HumanPlayer_OnEvent);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Game_GetEvent12(HumanPlayer_Action);
  QTask_RemoveEventCallback(globalData_005385b0,unsignedValue1);
  unsignedValue1 = FlashBang_GetEvent(HumanPlayer_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent(HumanPlayer_RenderHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = ComputerObject_GetEvent0(HumanPlayer_MapMarkerHandler);
  QTask_RemoveEventCallback(globalData_005385b0,unsignedValue1);
  unsignedValue1 = Human_GetParamTable(1);
  globalData_0056e09c = ParamTable_Extend(unsignedValue1);
  Game_DefineOptions(string_DefineHumanPlayerGeneral_00538ee0,DefineHumanPlayerGeneral,0,0xffffffff);
  Game_DefineOptions(string_DefineHumanPlayerWeaponCycle_00538ec0,DefineHumanPlayerWeaponCycle,0,
                     0xffffffff);
  Game_DefineOptions(string_DefineHumanPlayerWeaponCategory_00538ea0,DefineHumanPlayerWeaponCategory,0,
                     0xffffffff);
  Game_DefineOptions(string_DefineHumanPlayerAmmoLimit_00538e84,DefineHumanPlayerAmmoLimit,0,0xffffffff);
  AppMain_ParseCmdLineArgs(string_UnlimitedAmmo_00538e74,HumanPlayer_SetUnlimitedAmmo);
  return;
}
