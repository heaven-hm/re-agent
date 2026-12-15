/*
 * Project I.G.I. (2000) - decompiled function 004865B0
 *
 * Name      : StatusMessageScreen_DrawPlainLine
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawPlainLine(int32_t parameter1,int32_t parameter2,uint32_t parameter3,float parameter4)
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

void StatusMessageScreen_DrawPlainLine(int32_t parameter1,int32_t parameter2,uint32_t parameter3,float parameter4)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;

  integerValue3 = 3;
  pointerValue2 = (int32_t *)(parameter1 + 0x30 + parameter2 * 0x102c);
  do {
    *(uint32_t *)(*pointerValue2 + 4) = parameter3;
    *(float *)(*pointerValue2 + 8) = parameter4;
    Text_DrawAlt(*pointerValue2);
    integerValue1 = Text_GetHeight(*pointerValue2);
    pointerValue2 = pointerValue2 + 1;
    integerValue3 = integerValue3 + -1;
    parameter4 = (float)integerValue1 + parameter4;
  } while (integerValue3 != 0);
  return;
}
