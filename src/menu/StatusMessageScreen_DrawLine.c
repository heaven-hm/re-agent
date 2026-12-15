/*
 * Project I.G.I. (2000) - decompiled function 004860F0
 *
 * Name      : StatusMessageScreen_DrawLine
 * Module    : menu
 * Signature : void StatusMessageScreen_DrawLine(int32_t parameter1,int32_t parameter2,float parameter3,float parameter4)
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

void StatusMessageScreen_DrawLine(int32_t parameter1,int32_t parameter2,float parameter3,float parameter4)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;

  floatValue2 = parameter4;
  floatValue1 = parameter3;
  Display_GetActiveMode();
  Display_GetActiveMode();
  integerValue4 = parameter1 + parameter2 * 0x102c;
  integerValue3 = *(int32_t *)(parameter1 + 0x3c + parameter2 * 0x102c);
  if ((integerValue3 != 0) && (9 < *(int32_t *)(integerValue4 + 0x24))) {
    Draw_Sprite(integerValue3,parameter3,parameter4,0x43000000,0x43000000,0x43000000,0,0,0);
  }
  if (*(int32_t *)(integerValue4 + 0x3c) != 0) {
    integerValue3 = Sprite_Width(*(int32_t *)(integerValue4 + 0x3c));
    parameter3 = (float)integerValue3 + parameter3;
  }
  pointerValue5 = (int32_t *)(integerValue4 + 0x30);
  integerValue4 = 3;
  parameter4 = parameter4 + 2.0;
  do {
    *(uint32_t *)(*pointerValue5 + 0x14) = 0;
    *(uint32_t *)(*pointerValue5 + 0x18) = 0x42f00000;
    *(uint32_t *)(*pointerValue5 + 0x1c) = 0;
    *(float *)(*pointerValue5 + 4) = parameter3 + 3.0;
    *(float *)(*pointerValue5 + 8) = parameter4;
    Text_DrawAlt(*pointerValue5);
    integerValue3 = Text_GetHeight(*pointerValue5);
    pointerValue5 = pointerValue5 + 1;
    integerValue4 = integerValue4 + -1;
    parameter4 = (float)integerValue3 + parameter4;
  } while (integerValue4 != 0);
  StatusMessageScreen_DrawBox(parameter1,parameter2,floatValue1,floatValue2,0);
  return;
}
