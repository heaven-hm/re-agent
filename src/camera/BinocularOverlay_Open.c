/*
 * Project I.G.I. (2000) - decompiled function 00470FA0
 *
 * Name      : BinocularOverlay_Open
 * Module    : camera
 * Signature : void BinocularOverlay_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_Open(void)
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
  uint8_t localValue_78 [36];
  uint8_t localValue_54 [84];

  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_BinocularOverlay_00540294,0x2e00,unsignedValue1);
  globalData_005401f8 = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,WeaponGun_ProcessWNES);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),1,AIGraph_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),2,BinocularOverlay_Setup);
  unsignedValue1 = StatusScreen_GetEvent(BinocularOverlay_Process);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = StatusScreen_GetEvent_004E7530(BinocularOverlay_DrawHandler);
  QTask_TriggerEvent(globalData_005401f8,unsignedValue1);
  unsignedValue1 = Human_GetEvent0(BinocularOverlay_Update);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401f8) & 0xFFFFULL))),unsignedValue1);
  globalData_005be344 = Game_AddSprite(string_binoculars_spr_00540284);
  unsignedValue1 = Task_GetRootType(0,0);
  unsignedValue1 = TaskType_Register(string_BinocularOverlayHolder_0054026c,0x78,unsignedValue1);
  globalData_005401fa = (uint16_t)unsignedValue1;
  QTask_RemoveEventCallback(unsignedValue1,0,BinocularOverlay_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),1,BinocularOverlay_Action);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),2,BinocularOverlay_Cleanup);
  unsignedValue1 = Param_GetTableEvent(WeaponGun_InvokeIsexists);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),unsignedValue1);
  unsignedValue1 = Param_GetChangedEvent(BinocularHolder_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_005401fa) & 0xFFFFULL))),unsignedValue1);
  globalData_005be348 = ParamTable_New(1);
  unsignedValue1 = Param_VarString(7,0);
  Script_UndefinedParameterTy(globalData_005be348,localValue_78,localValue_54,unsignedValue1);
  return;
}
