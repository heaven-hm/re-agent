/*
 * Project I.G.I. (2000) - decompiled function 00485D20
 *
 * Name      : StatusMessageScreen_RemoveLine
 * Module    : menu
 * Signature : void StatusMessageScreen_RemoveLine(int32_t parameter1,int32_t parameter2)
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

void StatusMessageScreen_RemoveLine(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;

  integerValue1 = StatusMessageScreen_GetMessage(parameter1,parameter2);
  if (integerValue1 != 0) {
    if (globalData_00bc2360 == 0) {
      *(uint32_t *)(integerValue1 + 0x1cc) = 0;
    }
    else {
      *(uint32_t *)(integerValue1 + 0x1cc) = *(uint32_t *)(globalData_00bc2360 + 0x68);
    }
    *(uint8_t *)(integerValue1 + 0x1d6) = 1;
    *(uint32_t *)(integerValue1 + 0x1d0) = 0;
  }
  integerValue1 = parameter1 + parameter2 * 0x102c;
  Qtask_UpdateList(*(uint32_t *)(parameter1 + 0x20 + parameter2 * 0x102c));
  *(uint32_t *)(integerValue1 + 0x20) = 0;
  *(uint8_t *)(integerValue1 + 0x40) = 0;
  unsignedPointer2 = (uint32_t *)(integerValue1 + 0x30);
  integerValue1 = 3;
  do {
    Text_Free(*unsignedPointer2);
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
    integerValue1 = integerValue1 + -1;
  } while (integerValue1 != 0);
  return;
}
