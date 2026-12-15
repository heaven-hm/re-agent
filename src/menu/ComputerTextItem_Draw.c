/*
 * Project I.G.I. (2000) - decompiled function 0046B890
 *
 * Name      : ComputerTextItem_Draw
 * Module    : menu
 * Signature : void ComputerTextItem_Draw(int32_t parameter1)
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

void ComputerTextItem_Draw(int32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = *(int32_t *)(parameter1 + 0x7c);
  *(uint32_t *)(*(int32_t *)(parameter1 + 0x78) + 0x20) = 0xffffffff;
  Text_DrawAlt(*(uint32_t *)(parameter1 + 0x78));
  if (*(char *)(parameter1 + 0x4e) == '\0') {
    integerValue1 = integerValue1 * 0xc;
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x78) + 0x14) = *(uint32_t *)(&globalData_0053f7d0 + integerValue1);
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x78) + 0x18) = *(uint32_t *)(&globalData_0053f7d4 + integerValue1);
    *(uint32_t *)(*(int32_t *)(parameter1 + 0x78) + 0x1c) = *(uint32_t *)(&globalData_0053f7d8 + integerValue1);
    return;
  }
  integerValue1 = integerValue1 * 0xc;
  *(float *)(*(int32_t *)(parameter1 + 0x78) + 0x14) = *(float *)(&globalData_0053f7d0 + integerValue1) * 0.5 + 64.0;
  *(float *)(*(int32_t *)(parameter1 + 0x78) + 0x18) = *(float *)(&globalData_0053f7d4 + integerValue1) * 0.5 + 64.0;
  *(float *)(*(int32_t *)(parameter1 + 0x78) + 0x1c) = *(float *)(&globalData_0053f7d8 + integerValue1) * 0.5 + 64.0;
  return;
}
