/*
 * Project I.G.I. (2000) - decompiled function 00424B90
 *
 * Name      : Cursor_Open
 * Module    : cursor
 * Signature : void Cursor_Open(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

void Cursor_Open(void)
{
  rt_native_method_enter(0x00424B90u, "Cursor_Open", 0u);
  uint32_t rootType;

  /* Retail builds the task type from Task_GetRootType() with pool_count 0 and stores it at
     0x57BC60, registers slot 0 with Cursor_CreateHandler, slot 1 with Cursor_RunHandler,
     slot 2 with Task_Nothing, the draw event through Screen_GetDrawEvent with Cursor_Draw
     and adds Cursor_WinProc as a window-procedure callback. The decompiled body built three
     slot types from uninitialised host locals and passed bare callbacks; the body now passes
     the 16-bit type global and igi_guest_function callbacks. */
  rootType = Task_GetRootType();
  rootType = TaskType_New(string_Cursor_0053b9f8,0x40,rootType,0,0);
  globalData_0057bc60 = (uint16_t)rootType;
  TaskType_SetHandler(rootType,0,(uint32_t)igi_guest_function("Cursor_CreateHandler"));
  TaskType_SetHandler2(globalData_0057bc60,1,(uint32_t)igi_guest_function("Cursor_RunHandler"));
  TaskType_SetHandler2(globalData_0057bc60,2,(uint32_t)igi_guest_function("Task_Nothing"));
  TaskType_SetHandler2(globalData_0057bc60,Screen_GetDrawEvent(),(uint32_t)igi_guest_function("Cursor_Draw"));
  AppMain_AddWinProcCallback((uint32_t)igi_guest_function("Cursor_WinProc"));
  return;

}
