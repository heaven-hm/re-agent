/*
 * Project I.G.I. (2000) - decompiled function 00436780
 *
 * Name      : RainEffect_Init
 * Module    : fx
 * Signature : uint32_t RainEffect_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainEffect_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t local_88 [36];
  uint8_t local_64 [4];
  uint8_t local_60 [4];
  uint8_t local_5c [4];
  uint8_t local_58 [8];
  uint8_t local_50 [80];

  _globalData_0057bd98 = 0x40a00000;
  _globalData_0057bd9c = 0x43160000;
  _globalData_0057bd90 = 0;
  _globalData_0057bd94 = 0x3f800000;
  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_RainEffect_0053c098,0x88,uVal1);
  globalData_0057bd84 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,RainEffect_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),2,RainEffect_Delete);
  uVal1 = Param_GetTableEvent(RainEffect_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(RainEffect_Changed);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),uVal1);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),1,RainEffect_Run);
  uVal1 = Level_GetActivateEvent(Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),uVal1);
  uVal1 = Level_GetDeactivateEvent(Task_Nothing);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),uVal1);
  globalData_0057bd88 = ParamTable_New(5);
  uVal1 = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd88,local_88,local_64,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bd98);
  ParamTable_Add(globalData_0057bd88,local_88,local_60,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bd98);
  ParamTable_Add(globalData_0057bd88,local_88,local_5c,uVal1);
  uVal1 = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bd88,local_88,local_50,uVal1);
  uVal1 = Param_Real32(7,&globalData_0057bd90);
  ParamTable_Add(globalData_0057bd88,local_88,local_58,uVal1);
  globalData_0057bd80 = Game_AddTexture(string_snow_tex_0053c08c);
  return;
}
