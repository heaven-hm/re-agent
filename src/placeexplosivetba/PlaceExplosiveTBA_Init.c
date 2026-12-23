/*
 * Project I.G.I. (2000) - decompiled function 004388B0
 *
 * Name      : PlaceExplosiveTBA_Init
 * Module    : placeexplosivetba
 * Signature : void PlaceExplosiveTBA_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

void PlaceExplosiveTBA_Init(void)
{
  uint32_t type;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint8_t param_name_buffer [680];
  uint8_t default_real [4];
  uint8_t default_int [4];

  type = GenericTBA_GetType(0,0);
  type = TaskType_New(string_PlaceExplosiveTBA_0053c1e0,0x2b0,type);
  globalData_0053c1dc = (uint16_t)type;
  TaskType_SetHandler(type,0,PlaceExplosiveTBA_Create);
  type = Param_GetTableEvent(PlaceExplosiveTBA_GetParams);
  TaskType_SetHandler(globalData_0053c1dc,type);
  type = Game_GetEvent2(PlaceExplosiveTBA_CheckAim);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),type);
  type = Game_GetEvent3(PlaceExplosiveTBA_GetKind);
  TaskType_SetHandler(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),type);
  type = GenericTBA_GetParams();
  globalData_0057be8c = ParamTable_Extend((ParamTable *)(uintptr_t)((ParamTable *)(type)), (int)((int)0));
  type = Param_Real32(7,0);
  ParamTable_Add(globalData_0057be8c,param_name_buffer,default_real,type);
  type = Param_Int32(7,0);
  ParamTable_Add(globalData_0057be8c,param_name_buffer,default_int,type);
  return;

}
