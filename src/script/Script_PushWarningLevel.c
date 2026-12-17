/*
 * Project I.G.I. (2000) - decompiled function 004B8980
 *
 * Name      : Script_PushWarningLevel
 * Module    : script
 * Signature : void Script_PushWarningLevel(int arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_PushWarningLevel(int arg1)
{
  uint32_t level = (uint32_t)(arg1);
  if (globalData_00a9659c != 0) {
    globalData_00a9659c = globalData_00a9659c + -1;
    *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00a965c0 + globalData_00a9659c * 4)))) = globalData_00a96598;
    Script_SetWarningLevel((int)(level));
    return;
  }
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_Script_Stack_underflow_0054730c)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
