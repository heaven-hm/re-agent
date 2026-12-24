/*
 * Project I.G.I. (2000) - decompiled function 00424790
 *
 * Name      : MenuWindow_Shutdown
 * Module    : menu
 * Signature : void MenuWindow_Shutdown(void)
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

void MenuWindow_Shutdown(void)
{
  rt_native_method_enter(0x00424790u, "MenuWindow_Shutdown", 0u);

  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_NONE_0053b9dc)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_VERT_TOP_0053b9c8)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_VERT_CENTRE_0053b9b0)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_VERT_BOTTOM_0053b998)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_VERT_FILLOUT_0053b980)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_HOR_LEFT_0053b96c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_HOR_CENTRE_0053b954)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_HOR_RIGHT_0053b93c)))));
  Script_UnregisterSymbol(((const char *)igi_ptr((uintptr_t)((string_LINEUPMODE_HOR_FILLOUT_0053b924)))));
  TaskEvent_Free2(globalData_0053b910);
  TaskEvent_Free2(globalData_0053b914);
  TaskEvent_Free2(globalData_0053b918);
  TaskEvent_Free2(globalData_0053b91c);
  TaskEvent_Free(globalData_0053b920);
  TaskEvent_Free(globalData_0053b921);
  TaskType_Free(globalData_0053b90c);
  globalData_0053b90c = 0x181;
  return;

}
