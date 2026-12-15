/*
 * Project I.G.I. (2000) - decompiled function 00424B90
 *
 * Name      : Cursor_Open
 * Module    : cursor
 * Signature : uint32_t Cursor_Open(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

uint32_t Cursor_Open(void)
{
  uint32_t rootType;
  uint16_t extraOutVar;
  uint16_t extraOutVar00;
  uint16_t extraOutVar01;

  rootType = Task_GetRootType(0,0);
  rootType = TaskType_New(string_Cursor_0053b9f8,0x40,rootType);
  globalData_0057bc60 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,Cursor_CreateHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),1,Cursor_RunHandler);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),2,Task_Nothing);
  rootType = Screen_GetDrawEvent(Cursor_Draw);
  TaskType_SetHandler2(((uint32_t)(((uint64_t)(extraOutVar01) << 16) | ((uint64_t)(globalData_0057bc60) & 0xFFFFULL))),rootType);
  AppMain_AddWinProcCallback(Cursor_WinProc);
  return 0;
}
