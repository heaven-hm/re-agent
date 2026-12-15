/*
 * Project I.G.I. (2000) - decompiled function 00466CF0
 *
 * Name      : ComputerStartup_Draw
 * Module    : menu
 * Signature : void ComputerStartup_Draw(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Draw(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  char characterValue3;
  int32_t integerValue4;
  int32_t stackIntegerValue_10;
  int32_t stackIntegerValue_8;

  if ((*(uint8_t *)(parameter1 + 0x70) & 1) != 0) {
    integerValue4 = SortRender_Add(ComputerStartup_SortDraw,0x10,*(uint32_t *)(parameter1 + 0x58));
    *(uint32_t *)(integerValue4 + 4) = globalData_005bdc50;
    *(int32_t *)(integerValue4 + 0xc) = parameter1;
    characterValue3 = Mem_GetMode();
    if (characterValue3 == '\0') {
      Mem_SetDefaultMode();
    }
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    stackIntegerValue_10 = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    unsignedValue2 = *(uint32_t *)(parameter1 + 0x5c + *(int32_t *)(parameter1 + 0x20) * 4);
    integerValue4 = Sprite_GetHeight(*(uint32_t *)(parameter1 + 0x8c),unsignedValue2,unsignedValue2);
    integerValue4 = Text_New(*(uint32_t *)(parameter1 + 0x8c),(float)stackIntegerValue_8 * 0.15,
                     ((float)stackIntegerValue_10 * 0.65 - (float)integerValue4) - 2.0);
    *(float *)(integerValue4 + 0x14) = *(float *)(parameter1 + 0x34) * 127.0;
    *(float *)(integerValue4 + 0x18) = *(float *)(parameter1 + 0x38) * 127.0;
    floatValue1 = *(float *)(parameter1 + 0x3c);
    *(uint32_t *)(integerValue4 + 0x24) = *(uint32_t *)(integerValue4 + 0x24) | 0x40000;
    *(float *)(integerValue4 + 0x1c) = floatValue1 * 127.0;
    *(uint32_t *)(integerValue4 + 0xc) = *(uint32_t *)(parameter1 + 0x58);
    *(uint32_t *)(integerValue4 + 0x20) = 0xffffffff;
    Text_DrawAlt(integerValue4);
    Text_Free(integerValue4);
    if (characterValue3 == '\0') {
      Mem_ClearMode();
    }
  }
  return;
}
