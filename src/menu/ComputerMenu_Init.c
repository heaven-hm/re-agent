/*
 * Project I.G.I. (2000) - decompiled function 0046AB60
 *
 * Name      : ComputerMenu_Init
 * Module    : menu
 * Signature : void ComputerMenu_Init(void)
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

void ComputerMenu_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_ComputerMenu_0053fa08,0x3c,rootType);
  globalData_005bdda8 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,ComputerMenu_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),1,ComputerMenu_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),2,ComputerMenu_Delete);
  rootType = Screen_GetDrawEvent(ComputerMenu_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_005bdda8) & 0xFFFFULL))),rootType);
  Alias_Set((const char *)(uintptr_t)(string_COMPUTER_0053f9ec), (const char *)(uintptr_t)(string_LOCAL_computer_0053f9f8));
  return;

}
