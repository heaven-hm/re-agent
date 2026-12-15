/*
 * Project I.G.I. (2000) - decompiled function 00436B10
 *
 * Name      : EnvironmentSound_Init
 * Module    : sound
 * Signature : uint32_t EnvironmentSound_Init(void)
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

uint32_t EnvironmentSound_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_5c [32];
  uint8_t local_3c;
  uint8_t local_3b;
  uint8_t local_3a;
  uint8_t local_39;
  uint8_t local_38 [56];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_EnvironmentSound_0053c0a4,0x5c,uVal1);
  globalData_0057bdb0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,EnvironmentSound_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),1,EnvironmentSound_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Param_GetTableEvent(EnvironmentSound_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bdb0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(EnvironmentSound_Changed);
  QTask_RemoveEventCallback(globalData_0057bdb0,uVal1);
  globalData_0057bda8 = ParamTable_New(5);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,local_5c,&local_3c,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,local_5c,&local_3b,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,local_5c,&local_3a,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bda8,local_5c,&local_39,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bda8,local_5c,local_38,uVal1);
  return;
}
