/*
 * Project I.G.I. (2000) - decompiled function 004696B0
 *
 * Name      : ComputerMap_Init
 * Module    : menu
 * Signature : void ComputerMap_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_ComputerMap_0053f778,0xac,rootType);
  globalData_005bdd90 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,ComputerMap_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),1,ComputerMap_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),2,ComputerMap_Delete);
  rootType = Screen_GetDrawEvent(MenuWindow_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdd90) & 0xFFFFULL))),rootType);
  globalData_0053f760 = TaskEvent_Alloc(0);
  Script_RegisterInt16((const char *)(uintptr_t)(string_Computer_nZoomLevel_0053f764), (short *)(uintptr_t)(&globalData_005bdda0));
  return;

}
