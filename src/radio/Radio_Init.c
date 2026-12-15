/*
 * Project I.G.I. (2000) - decompiled function 0043AD80
 *
 * Name      : Radio_Init
 * Module    : radio
 * Signature : uint32_t Radio_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "radio.h"

uint32_t Radio_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t * uPtr2;
  uint8_t * uPtr3;
  int32_t iVal4;
  uint8_t local_2e8 [580];
  uint8_t local_a4 [80];
  uint8_t local_54 [64];
  uint8_t local_14 [20];

  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(string_Radio_0053c2f4,0x2e8,uVal1);
  globalData_0053c2e0 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Radio_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),1,Radio_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),2,Radio_Delete);
  uVal1 = Param_GetTableEvent(Radio_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Radio_Changed);
  QTask_RemoveEventCallback(globalData_0053c2e0,uVal1);
  uVal1 = Level_GetActivateEvent(Radio_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Radio_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c2e0) & 0xFFFFULL))),uVal1);
  uVal1 = ComputerObject_GetEvent0(Terminal_MapHandler);
  QTask_RemoveEventCallback(globalData_0053c2e0,uVal1);
  uVal1 = ExplodeObject_GetParams(6);
  globalData_0057bef8 = ParamTable_Extend(uVal1);
  iVal4 = 0;
  uPtr2 = local_54;
  uPtr3 = &globalData_0057befc;
  do {
    Game_DataSymbolLoad(uPtr3,string_Radio_sound_d_0053c2e4,iVal4);
    uVal1 = Param_String16(7,0);
    ParamTable_Add(globalData_0057bef8,local_2e8,uPtr2,uVal1);
    uPtr3 = uPtr3 + 0xf;
    iVal4 = iVal4 + 1;
    uPtr2 = uPtr2 + 0x10;
  } while ((int32_t)uPtr3 < 0x57bf38);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bef8,local_2e8,local_14,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bef8,local_2e8,local_a4,uVal1);
  return;
}
