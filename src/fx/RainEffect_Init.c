/*
 * Project I.G.I. (2000) - decompiled function 00436780
 *
 * Name      : RainEffect_Init
 * Module    : fx
 * Signature : void RainEffect_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainEffect_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint16_t extraOutVar02;
  uint16_t extraOutVar03;
  uint16_t extraOutVar04;
  uint8_t localVar_88 [36];
  uint8_t localVar_64 [4];
  uint8_t localVar_60 [4];
  uint8_t localVar_5c [4];
  uint8_t localVar_58 [8];
  uint8_t localVar_50 [80];

  _globalData_0057bd98 = 0x40a00000;
  _globalData_0057bd9c = 0x43160000;
  _globalData_0057bd90 = 0;
  _globalData_0057bd94 = 0x3f800000;
  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_RainEffect_0053c098,0x88,rootType);
  globalData_0057bd84 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,RainEffect_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),2,RainEffect_Delete);
  rootType = Param_GetTableEvent(RainEffect_GetParams);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),rootType);
  rootType = Param_GetChangedEvent(RainEffect_Changed);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar03) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),rootType);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),1,RainEffect_Run);
  rootType = Level_GetActivateEvent(Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar02) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),rootType);
  rootType = Level_GetDeactivateEvent(Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar04) << 16) | ((uint64_t)(globalData_0057bd84) & 0xFFFFULL))),rootType);
  globalData_0057bd88 = ParamTable_New((int)(5));
  rootType = Param_Bool8(7,0);
  ParamTable_Add(globalData_0057bd88,localVar_88,localVar_64,rootType);
  rootType = Param_Real32(7,&globalData_0057bd98);
  ParamTable_Add(globalData_0057bd88,localVar_88,localVar_60,rootType);
  rootType = Param_Real32(7,&globalData_0057bd98);
  ParamTable_Add(globalData_0057bd88,localVar_88,localVar_5c,rootType);
  rootType = Param_VarString(7,0);
  ParamTable_Add(globalData_0057bd88,localVar_88,localVar_50,rootType);
  rootType = Param_Real32(7,&globalData_0057bd90);
  ParamTable_Add(globalData_0057bd88,localVar_88,localVar_58,rootType);
  globalData_0057bd80 = Game_AddTexture((const char *)(uintptr_t)(string_snow_tex_0053c08c));
  return;

}
