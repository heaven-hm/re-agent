/*
 * Project I.G.I. (2000) - decompiled function 00424E80
 *
 * Name      : ConditionalSound_Init
 * Module    : sound
 * Signature : uint32_t ConditionalSound_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t ConditionalSound_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_128 [32];
  uint8_t local_108 [80];
  uint8_t local_b8 [32];
  uint8_t local_98 [24];
  uint8_t local_80;
  uint8_t local_7f [10];
  uint8_t local_75 [117];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_ConditionalSound_0053ba00,0x128,uVal1);
  globalData_0057bc68 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,ConditionalSound_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),1,ConditionalSound_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),2,ConditionalSound_Delete);
  uVal1 = Param_GetTableEvent(ConditionalSound_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(ConditionalSound_Changed);
  QTask_RemoveEventCallback(globalData_0057bc68,uVal1);
  uVal1 = Level_GetActivateEvent(ConditionalSound_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(ConditionalSound_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bc68) & 0xFFFFULL))),uVal1);
  uVal1 = World_GetEvent1(ConditionalSound_Reset);
  QTask_RemoveEventCallback(globalData_0057bc68,uVal1);
  globalData_0057bc6c = ParamTable_New(6);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,local_108,uVal1);
  uVal1 = Param_String32(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,local_b8,uVal1);
  uVal1 = Param_ObjectPos(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,local_98,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,&local_80,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,local_7f,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bc6c,local_128,local_75,uVal1);
  return;
}
