/*
 * Project I.G.I. (2000) - decompiled function 004388B0
 *
 * Name      : PlaceExplosiveTBA_Init
 * Module    : placeexplosivetba
 * Signature : uint32_t PlaceExplosiveTBA_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "placeexplosivetba.h"

uint32_t PlaceExplosiveTBA_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint8_t local_2b0 [680];
  uint8_t local_8 [4];
  uint8_t local_4 [4];

  uVal1 = GenericTBA_GetType(0,0);
  uVal1 = TaskType_New(string_PlaceExplosiveTBA_0053c1e0,0x2b0,uVal1);
  globalData_0053c1dc = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,PlaceExplosiveTBA_Create);
  uVal1 = Param_GetTableEvent(PlaceExplosiveTBA_GetParams);
  QTask_RemoveEventCallback(globalData_0053c1dc,uVal1);
  uVal1 = Game_GetEvent2(PlaceExplosiveTBA_CheckAim);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),uVal1);
  uVal1 = Game_GetEvent3(PlaceExplosiveTBA_GetKind);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0053c1dc) & 0xFFFFULL))),uVal1);
  uVal1 = GenericTBA_GetParams(2);
  globalData_0057be8c = ParamTable_Extend(uVal1);
  uVal1 = Param_Real32(7,0);
  ParamTable_Add(globalData_0057be8c,local_2b0,local_8,uVal1);
  uVal1 = Param_Int32(7,0);
  ParamTable_Add(globalData_0057be8c,local_2b0,local_4,uVal1);
  return;
}
