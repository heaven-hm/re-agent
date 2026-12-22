/*
 * Project I.G.I. (2000) - decompiled function 004E7B40
 *
 * Name      : DebugText_Shutdown
 * Module    : core
 * Signature : void DebugText_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void DebugText_Shutdown(void)
{
  globalData_00a5ebcc = 0;
  TaskType_Free((uint16_t)(globalData_00a5ea76));
  Resource_Release(((const char *)igi_ptr((uintptr_t)((string_LOCAL_debug_fnt_0054d958)))));
  Display_RemoveSetModeCallback(DebugText_OnSetMode);
  TextWin_Free(((TextWin *)igi_ptr((uintptr_t)((globalData_00a5ebd0)))));
  return;

}
