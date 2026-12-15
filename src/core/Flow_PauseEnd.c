/*
 * Project I.G.I. (2000) - decompiled function 004028F0
 *
 * Name      : Flow_PauseEnd
 * Module    : core
 * Signature : uint32_t Flow_PauseEnd(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Flow_PauseEnd(void)
{
  int32_t * ptrVal1;
  int32_t intValue2;

  globalData_00567c80 = globalData_00567c80 + -1;
  if (globalData_00567c80 == 0) {
    ptrVal1 = ((int32_t *)igi_ptr((uintptr_t)((globalData_00567c8c + 0x50))));
    intValue2 = Timer_GetMs();
    *ptrVal1 = *ptrVal1 + (intValue2 - globalData_00567c78);
    globalData_00567c78 = 0;
  }
  return 0;
}
