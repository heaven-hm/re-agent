/*
 * Project I.G.I. (2000) - decompiled function 00485D20
 *
 * Name      : StatusMessageScreen_RemoveLine
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_RemoveLine(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t StatusMessageScreen_RemoveLine(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  iVal1 = StatusMessageScreen_GetMessage(arg1,arg2);
  if (iVal1 != 0) {
    if (globalData_00bc2360 == 0) {
      *(uint32_t *)(iVal1 + 0x1cc) = 0;
    }
    else {
      *(uint32_t *)(iVal1 + 0x1cc) = *(uint32_t *)(globalData_00bc2360 + 0x68);
    }
    *(uint8_t *)(iVal1 + 0x1d6) = 1;
    *(uint32_t *)(iVal1 + 0x1d0) = 0;
  }
  iVal1 = arg1 + arg2 * 0x102c;
  TaskRef_Remove(*(uint32_t *)(arg1 + 0x20 + arg2 * 0x102c));
  *(uint32_t *)(iVal1 + 0x20) = 0;
  *(uint8_t *)(iVal1 + 0x40) = 0;
  uPtr2 = (uint32_t *)(iVal1 + 0x30);
  iVal1 = 3;
  do {
    Text_Free(*uPtr2);
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
    iVal1 = iVal1 + -1;
  } while (iVal1 != 0);
  return;
}
