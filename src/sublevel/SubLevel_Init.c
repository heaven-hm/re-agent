/*
 * Project I.G.I. (2000) - decompiled function 00488620
 *
 * Name      : SubLevel_Init
 * Module    : sublevel
 * Signature : uint32_t SubLevel_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sublevel.h"

uint32_t SubLevel_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;
  uint8_t local_120 [32];
  uint8_t local_100 [256];

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_SubLevel_005410c4,0x120,uVal1);
  globalData_005c8a90 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,SubLevel_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),1,SubLevel_Run);
  uVal1 = RigidDynCubeObj_GetEvent2(MagicObjContainer_Event);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetTableEvent(SubLevel_GetParams);
  QTask_RemoveEventCallback(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005c8a90) & 0xFFFFULL))),uVal1);
  uVal1 = Param_GetChangedEvent(SubLevel_Load);
  QTask_RemoveEventCallback(globalData_005c8a90,uVal1);
  globalData_005c8a94 = ParamTable_New(1);
  uVal1 = Param_String256(7,0);
  ParamTable_Add(globalData_005c8a94,local_120,local_100,uVal1);
  return;
}
