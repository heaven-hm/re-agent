/*
 * Project I.G.I. (2000) - decompiled function 004860F0
 *
 * Name      : StatusMessageScreen_DrawLine
 * Module    : menu
 * Signature : uint32_t StatusMessageScreen_DrawLine(int32_t arg1, int32_t arg2, double arg3, double arg4)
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

uint32_t StatusMessageScreen_DrawLine(int32_t arg1, int32_t arg2, double arg3, double arg4)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t * ptrVal5;

  fVal2 = arg4;
  fVal1 = arg3;
  Display_GetMode();
  Display_GetMode();
  iVal4 = arg1 + arg2 * 0x102c;
  iVal3 = *(int32_t *)(arg1 + 0x3c + arg2 * 0x102c);
  if ((iVal3 != 0) && (9 < *(int32_t *)(iVal4 + 0x24))) {
    Draw_Sprite(iVal3,arg3,arg4,0x43000000,0x43000000,0x43000000,0,0,0);
  }
  if (*(int32_t *)(iVal4 + 0x3c) != 0) {
    iVal3 = Sprite_Width(*(int32_t *)(iVal4 + 0x3c));
    arg3 = (float)iVal3 + arg3;
  }
  ptrVal5 = (int32_t *)(iVal4 + 0x30);
  iVal4 = 3;
  arg4 = arg4 + 2.0;
  do {
    *(uint32_t *)(*ptrVal5 + 0x14) = 0;
    *(uint32_t *)(*ptrVal5 + 0x18) = 0x42f00000;
    *(uint32_t *)(*ptrVal5 + 0x1c) = 0;
    *(float *)(*ptrVal5 + 4) = arg3 + 3.0;
    *(float *)(*ptrVal5 + 8) = arg4;
    Text_DrawAlt(*ptrVal5);
    iVal3 = Text_GetHeight(*ptrVal5);
    ptrVal5 = ptrVal5 + 1;
    iVal4 = iVal4 + -1;
    arg4 = (float)iVal3 + arg4;
  } while (iVal4 != 0);
  StatusMessageScreen_DrawBox(arg1,arg2,fVal1,fVal2,0);
  return;
}
