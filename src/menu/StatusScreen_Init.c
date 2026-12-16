/*
 * Project I.G.I. (2000) - decompiled function 00486900
 *
 * Name      : StatusScreen_Init
 * Module    : menu
 * Signature : void StatusScreen_Init(void)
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

void StatusScreen_Init(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  int32_t intValue2;
  uint16_t extraOutVar00;
  uint8_t ** uintPtrPtr3;
  uint32_t * uintPtr4;

  rootType = Task_GetRootType(0,0);
  globalData_005c8a74 = TaskType_New(string_StatusScreen_00540d30,0x4f0,rootType);
  globalData_00540b5c = TaskEvent_Alloc(0x181);
  TaskType_SetHandler(globalData_005c8a74,0,StatusScreen_Create);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),1,StatusScreen_Run);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),2,StatusScreen_Delete);
  rootType = Screen_GetDrawEvent(StatusScreen_Draw);
  TaskType_SetHandler2(globalData_005c8a74,rootType);
  Alias_Set((const char *)(uintptr_t)(string_STATUSSCREEN_00540d04), (const char *)(uintptr_t)(string_LOCAL_screens_game_status_00540d14));
  uintPtrPtr3 = &globalPointer_string_STATUSSCREEN_action_searchcab_sp_00540b70;
  uintPtr4 = &globalData_005c8a4c;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  return;

}
