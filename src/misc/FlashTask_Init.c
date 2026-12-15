/*
 * Project I.G.I. (2000) - decompiled function 00530A80
 *
 * Name      : FlashTask_Init
 * Module    : misc
 * Signature : uint32_t FlashTask_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t FlashTask_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;

  rootType = Task_GetRootType(2,0);
  rootType = TaskType_New(string_FlashTask_0054f7a4,0x88,rootType);
  globalData_0054f7a0 = (uint16_t)rootType;
  TaskType_SetHandler2(rootType,2,FlashTask_Delete);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0054f7a0) & 0xFFFFULL))),1,FlashTask_LoadParameters);
  globalData_00a845ec = 1;
  return 0;
}
