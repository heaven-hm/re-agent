/*
 * Project I.G.I. (2000) - decompiled function 0046B890
 *
 * Name      : ComputerTextItem_Draw
 * Module    : menu
 * Signature : void ComputerTextItem_Draw(ComputerTextItem * computerTextItem)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerTextItem_Draw(ComputerTextItem * computerTextItem)
{
  int32_t item = (int32_t)igi_guest_addr((const void *)(computerTextItem));
  int32_t entryOffset;

  entryOffset = *(int32_t *)(item + 0x7c);
  *(uint32_t *)(*(int32_t *)(item + 0x78) + 0x20) = 0xffffffff;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(item + 0x78)));
  if (*(char *)(item + 0x4e) == '\0') {
    entryOffset = entryOffset * 0xc;
    *(uint32_t *)(*(int32_t *)(item + 0x78) + 0x14) = *(uint32_t *)(&globalData_0053f7d0 + entryOffset);
    *(uint32_t *)(*(int32_t *)(item + 0x78) + 0x18) = *(uint32_t *)(&globalData_0053f7d4 + entryOffset);
    *(uint32_t *)(*(int32_t *)(item + 0x78) + 0x1c) = *(uint32_t *)(&globalData_0053f7d8 + entryOffset);
    return;
  }
  entryOffset = entryOffset * 0xc;
  *(float *)(*(int32_t *)(item + 0x78) + 0x14) = *(float *)(&globalData_0053f7d0 + entryOffset) * 0.5 + 64.0;
  *(float *)(*(int32_t *)(item + 0x78) + 0x18) = *(float *)(&globalData_0053f7d4 + entryOffset) * 0.5 + 64.0;
  *(float *)(*(int32_t *)(item + 0x78) + 0x1c) = *(float *)(&globalData_0053f7d8 + entryOffset) * 0.5 + 64.0;
  return;

}
