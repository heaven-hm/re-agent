/*
 * Project I.G.I. (2000) - decompiled function 00508D70
 *
 * Name      : Sync_Init
 * Module    : sync
 * Signature : uint32_t Sync_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sync.h"

uint32_t Sync_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;

  rootType = Task_GetRootType(0,0);
  globalData_00a7b298 = TaskType_New(&globalData_0054e834,0x994,rootType);
  globalData_0054e830 = TaskEvent_Alloc(0);
  globalData_0054e831 = TaskEvent_Alloc(0);
  TaskType_SetHandler(globalData_00a7b298,0,Sync_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00a7b298) & 0xFFFFULL))),1,Task_Nothing);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00a7b298) & 0xFFFFULL))),2,Sync_Delete);
  rootType = Screen_GetDrawEvent(Sync_Draw);
  TaskType_SetHandler2(globalData_00a7b298,rootType);
  return 0;
}
