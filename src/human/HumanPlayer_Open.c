/*
 * Project I.G.I. (2000) - decompiled function 0040FE30
 *
 * Name      : HumanPlayer_Open
 * Module    : human
 * Signature : void HumanPlayer_Open(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_Open(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint16_t extraOutVar08;

  type = Human_GetType(0,0);
  type = TaskType_New(string_HumanPlayer_00538efc,0xdf0,type);
  globalData_005385b0 = (uint16_t)type;
  TaskType_SetFlags((uint16_t)(type), (uint32_t)(1));
  globalData_0056e210 = QTaskList_New((int)(8));
  TaskType_SetHandler(globalData_005385b0,0,HumanPlayer_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),1,Human_RunBase);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),2,HumanPlayer_DeleteHandler);
  type = Param_GetTableEvent(HumanPlayer_GetParamTableHandler);
  TaskType_SetHandler(globalData_005385b0,type);
  type = Param_GetChangedEvent(HumanPlayer_ParamChangedHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = World_GetEvent1(HumanPlayer_DeactivateHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = Vehicle_GetControlEvent(HumanPlayer_InputHandler);
  TaskType_SetHandler(globalData_005385b0,type);
  type = Vehicle_GetInputInfoEvent(HumanPlayer_InputChannelHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = Vehicle_GetKeysEvent(HumanPlayer_ReadInputHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = Game_GetEvent9(HumanPlayer_HitHandler);
  TaskType_SetHandler(globalData_005385b0,type);
  type = Game_GetEvent11(HumanPlayer_BlastHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = Human_GetPunchEvent(HumanPlayer_OnEvent);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = Game_GetEvent12(HumanPlayer_FenceHandler);
  TaskType_SetHandler(globalData_005385b0,type);
  type = FlashBang_GetEvent(HumanPlayer_FlashbangHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = StatusScreen_GetEvent(HumanPlayer_RenderHandler);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar08) << 16) | ((uint64_t)(globalData_005385b0) & 0xFFFFULL))),type);
  type = ComputerObject_GetEvent0();
  TaskType_SetHandler(globalData_005385b0,type);
  type = Human_GetParamTable();
  globalData_0056e09c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  Script_RegisterFunction(string_DefineHumanPlayerGeneral_00538ee0,DefineHumanPlayerGeneral,0,0xffffffff);
  Script_RegisterFunction(string_DefineHumanPlayerWeaponCycle_00538ec0,DefineHumanPlayerWeaponCycle,0,
                     0xffffffff);
  Script_RegisterFunction(string_DefineHumanPlayerWeaponCategory_00538ea0,DefineHumanPlayerWeaponCategory,0,
                     0xffffffff);
  Script_RegisterFunction(string_DefineHumanPlayerAmmoLimit_00538e84,DefineHumanPlayerAmmoLimit,0,0xffffffff);
  AppMain_ParseCmdLineArgs(string_UnlimitedAmmo_00538e74,HumanPlayer_SetUnlimitedAmmo);
  return;

}
