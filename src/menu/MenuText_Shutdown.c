/*
 * Project I.G.I. (2000) - decompiled function 004213E0
 *
 * Name      : MenuText_Shutdown
 * Module    : menu
 * Signature : void MenuText_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuText_Shutdown(void)
{
  rt_native_method_enter(0x004213E0u, "MenuText_Shutdown", 0u);

  QTaskList_Free(((QTaskList *)igi_ptr((uintptr_t)((globalData_0057bbf4)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_TEXT_BLACK_0053b7d8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_TEXT_WHITE_0053b7cc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_TEXT_GREEN_0053b7c0)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_BTEXT_ORANGE_0053b7b3 + 1)))));
  TaskType_Free(globalData_0053b770);
  globalData_0053b770 = 0x181;
  return;

}
