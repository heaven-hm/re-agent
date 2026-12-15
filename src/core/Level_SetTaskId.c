/*
 * Project I.G.I. (2000) - decompiled function 004F1090
 *
 * Name      : Level_SetTaskId
 * Module    : core
 * Signature : uint32_t Level_SetTaskId(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Level_SetTaskId(int32_t arg1, uint32_t arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;

  ptrVal1 = (int32_t *)(&globalData_00a71890)[arg1];
  if (ptrVal1 != (int32_t *)0x0) {
    if (*ptrVal1 != 0) {
      Error_Show(string_LevelQTaskID_d_already_defined_0054e0a0,arg1);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    TaskRef_Remove(ptrVal1);
  }
  uVal2 = TaskRef_Add(arg2);
  (&globalData_00a71890)[arg1] = uVal2;
  return;
}
