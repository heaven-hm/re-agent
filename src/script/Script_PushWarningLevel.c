/*
 * Project I.G.I. (2000) - decompiled function 004B8980
 *
 * Name      : Script_PushWarningLevel
 * Module    : script
 * Signature : void Script_PushWarningLevel(int arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"
#include "../us_guest_types.h"

void Script_PushWarningLevel(int level)
{
  rt_native_method_enter(0x004B8980u, "Script_PushWarningLevel", 1u, (uint64_t)(uint32_t)(level));
  int *stack = (int *)igi_ptr((uintptr_t)US_SCRIPT_WARNING_STACK_BASE);

  if (gScriptWarningSp == 0) {
    Error_Show(((const char *)igi_ptr((uintptr_t)(string_Script_Stack_underflow_0054730c))));
    for (;;) {
    }
  }
  gScriptWarningSp -= 1;
  stack[gScriptWarningSp] = gScriptWarningLevel;
  Script_SetWarningLevel(level);
}
