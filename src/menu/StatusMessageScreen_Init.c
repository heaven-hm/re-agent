/*
 * Project I.G.I. (2000) - decompiled function 00485A40
 *
 * Name      : StatusMessageScreen_Init
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_Init(void)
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

uint32_t StatusMessageScreen_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_StatusMessageScreen_00540b30,0x18440,rootType);
  globalData_00540b08 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,StatusMessageScreen_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00540b08) & 0xFFFFULL))),1,StatusMessageScreen_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_00540b08) & 0xFFFFULL))),2,StatusMessageScreen_Delete);
  rootType = Screen_GetDrawEvent(StatusMessageScreen_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_00540b08) & 0xFFFFULL))),rootType);
  Script_RegisterFunction(string_StatusMessageScreen_ClearMessage_00540b0c,StatusMessageScreen_ClearMessages,0
                     ,0);
  return 0;
}
