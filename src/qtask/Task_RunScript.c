/*
 * Project I.G.I. (2000) - decompiled function 004F0CF0
 *
 * Name      : Task_RunScript
 * Module    : qtask
 * Signature : uint32_t Task_RunScript(uint32_t arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Task_RunScript(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  int32_t iVal1;

  Script_SetSymbolContext(string_Task_New_00539abc,arg1);
  iVal1 = Script_Load(arg2);
  if (iVal1 == 0) {
    return 0;
  }
  ScriptInit(arg2,1,0,arg3);
  Script_Run(iVal1);
  Script_Free(iVal1);
  return globalData_00a758a8;
}
