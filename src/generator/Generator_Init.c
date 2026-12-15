/*
 * Project I.G.I. (2000) - decompiled function 0043B2F0
 *
 * Name      : Generator_Init
 * Module    : generator
 * Signature : uint32_t Generator_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "generator.h"

uint32_t Generator_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint8_t local_2c0 [576];
  uint8_t local_80 [80];
  uint8_t local_30 [16];
  uint8_t local_20 [16];
  uint8_t local_10 [4];
  uint8_t local_c [12];

  uVal1 = ExplodeObject_GetType(0,0);
  uVal1 = TaskType_New(string_Generator_0053c300,0x2c0,uVal1);
  globalData_0053c2fc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Generator_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),1,Generator_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),2,Generator_Delete);
  uVal1 = Param_GetTableEvent(Generator_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(Generator_Changed);
  QTask_RemoveEventCallback(globalData_0053c2fc,uVal1);
  uVal1 = Level_GetActivateEvent(Generator_Activate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Generator_Deactivate);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0053c2fc) & 0xFFFFULL))),uVal1);
  uVal1 = ExplodeObject_GetParams(5);
  globalData_0057bf3c = ParamTable_Extend(uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,local_2c0,local_30,uVal1);
  uVal1 = Param_String16(7,0);
  ParamTable_Add(globalData_0057bf3c,local_2c0,local_20,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bf3c,local_2c0,local_80,uVal1);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bf3c,local_2c0,local_c,uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057bf3c,local_2c0,local_10,uVal1);
  return;
}
