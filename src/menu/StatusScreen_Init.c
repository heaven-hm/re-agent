/*
 * Project I.G.I. (2000) - decompiled function 00486900
 *
 * Name      : StatusScreen_Init
 * Module    : menu
 * Signature : uint32_t StatusScreen_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusScreen_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  int32_t iVal2;
  uint16_t extraOutVar00;
  uint8_t ** uPtrPtr3;
  uint32_t * uPtr4;

  uVal1 = Task_GetRootType(0,0);
  globalData_005c8a74 = TaskType_New(string_StatusScreen_00540d30,0x4f0,uVal1);
  globalData_00540b5c = QTask_UnableToAllocateEven(0x181);
  QTask_RemoveEventCallback(globalData_005c8a74,0,StatusScreen_Create);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),1,StatusScreen_Run);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_005c8a74) & 0xFFFFULL))),2,StatusScreen_Delete);
  uVal1 = Screen_GetDrawEvent(StatusScreen_Draw);
  QTask_TriggerEvent(globalData_005c8a74,uVal1);
  Alias_Set(string_STATUSSCREEN_00540d04,string_LOCAL_screens_game_status_00540d14);
  uPtrPtr3 = &globalPointer_string_STATUSSCREEN_action_searchcab_sp_00540b70;
  uPtr4 = &globalData_005c8a4c;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr4 = *uPtrPtr3;
    uPtrPtr3 = uPtrPtr3 + 1;
    uPtr4 = uPtr4 + 1;
  }
  return;
}
