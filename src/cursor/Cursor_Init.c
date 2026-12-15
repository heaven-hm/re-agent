/*
 * Project I.G.I. (2000) - decompiled function 00424B90
 *
 * Name      : Cursor_Init
 * Module    : cursor
 * Signature : uint32_t Cursor_Init(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

uint32_t Cursor_Init(void)
{
  uint32_t uVal1;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  uVal1 = Task_GetRootType(0,0);
  uVal1 = TaskType_New(string_Cursor_0053b9f8,0x40,uVal1);
  globalData_0057bc60 = (uint16_t)uVal1;
  QTask_RemoveEventCallback(uVal1,0,Cursor_CreateHandler);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),1,Cursor_LoadParameters);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),2,Task_Nothing);
  uVal1 = Screen_GetDrawEvent(Cursor_Draw);
  QTask_TriggerEvent(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),uVal1);
  AppMain_AddWinProcCallback(Cursor_WinProc);
  return;
}
