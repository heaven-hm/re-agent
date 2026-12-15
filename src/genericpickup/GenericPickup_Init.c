/*
 * Project I.G.I. (2000) - decompiled function 0046C0C0
 *
 * Name      : GenericPickup_Init
 * Module    : genericpickup
 * Signature : uint32_t GenericPickup_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericpickup.h"

uint32_t GenericPickup_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint16_t extraOutVar05;
  uint16_t extraOutVar06;
  uint16_t extraOutVar07;
  uint8_t local_120 [112];
  uint8_t local_b0 [128];
  uint8_t local_30 [24];
  uint8_t local_18 [24];

  uVal1 = SectorInteriorObject_GetType(0,0);
  uVal1 = TaskType_New(string_GenericPickup_0053fdb8,0x120,uVal1);
  globalData_005be2d0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,PickupTrigger_Invoke5);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),1,GenericPickup_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),2,GenericPickup_Setup);
  uVal1 = Param_GetTableEvent(GenericPickup_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(GenericPickup_Changed);
  QTask_RemoveEventCallback(globalData_005be2d0,uVal1);
  uVal1 = Level_GetActivateEvent(GenericPickup_Update);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(GenericPickup_OnEvent);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar05) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent8(Task_FalseHandler);
  QTask_RemoveEventCallback(globalData_005be2d0,uVal1);
  uVal1 = Game_GetEvent13(Task_FalseHandler);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent1(GenericPickup_Action);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar06) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_005be2d0,uVal1);
  uVal1 = World_GetEvent1(GenericPickup_Hide);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent0(GenericPickup_Cleanup);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar07) << 16) | ((uint64_t)(globalData_005be2d0) & 0xFFFFULL))),uVal1);
  globalData_005be2d4 = ParamTable_New(3);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_005be2d4,local_120,local_30,uVal1);
  uVal1 = Param_Real32x9(7,0);
  ParamTable_Add(globalData_005be2d4,local_120,local_b0,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_005be2d4,local_120,local_18,uVal1);
  return;
}
