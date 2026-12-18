/*
 * Project I.G.I. (2000) - decompiled function 00466CF0
 *
 * Name      : ComputerStartup_Draw
 * Module    : menu
 * Signature : void ComputerStartup_Draw(ComputerStartup * computerStartup)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerStartup_Draw(ComputerStartup * computerStartup)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(computerStartup));
  float floatValue1;
  uint32_t uintValue2;
  char mode;
  int32_t height;
  int32_t stackInt_10;
  int32_t stackInt_8;

  if ((*(uint8_t *)(task + 0x70) & 1) != 0) {
    height = SortRender_Add(ComputerStartup_SortDraw,0x10,*(uint32_t *)(task + 0x58));
    *(uint32_t *)(height + 4) = globalData_005bdc50;
    *(int32_t *)(height + 0xc) = task;
    mode = Mem_GetMode();
    if (mode == '\0') {
      Mem_SetDefaultMode();
    }
    stackInt_8 = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    stackInt_10 = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    uintValue2 = *(uint32_t *)(task + 0x5c + *(int32_t *)(task + 0x20) * 4);
    height = Sprite_GetHeight(*(uint32_t *)(task + 0x8c),uintValue2,uintValue2);
    height = Text_New((Sprite *)(uintptr_t)((Sprite *)(*(uint32_t *)(task + 0x8c))), (float)((float)((float)stackInt_8 * 0.15)), (float)((float)(((float)stackInt_10 * 0.65 - (float)height) - 2.0)), (const char *)(uintptr_t)((const char *)0));
    *(float *)(height + 0x14) = *(float *)(task + 0x34) * 127.0;
    *(float *)(height + 0x18) = *(float *)(task + 0x38) * 127.0;
    floatValue1 = *(float *)(task + 0x3c);
    *(uint32_t *)(height + 0x24) = *(uint32_t *)(height + 0x24) | 0x40000;
    *(float *)(height + 0x1c) = floatValue1 * 127.0;
    *(uint32_t *)(height + 0xc) = *(uint32_t *)(task + 0x58);
    *(uint32_t *)(height + 0x20) = 0xffffffff;
    Text_DrawAlt((Text *)(uintptr_t)(height));
    Text_Free((Text *)(uintptr_t)(height));
    if (mode == '\0') {
      Mem_ClearMode();
    }
  }
  return;

}
