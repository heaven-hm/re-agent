/*
 * Project I.G.I. (2000) - decompiled function 00466CF0
 *
 * Name      : ComputerStartup_Draw
 * Module    : menu
 * Signature : uint32_t ComputerStartup_Draw(int32_t arg1)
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

uint32_t ComputerStartup_Draw(int32_t arg1)
{
  float fVal1;
  uint32_t uVal2;
  char cVal3;
  int32_t iVal4;
  int32_t stackI_10;
  int32_t stackI_8;

  if ((*(uint8_t *)(arg1 + 0x70) & 1) != 0) {
    iVal4 = SortRender_Add(ComputerStartup_SortDraw,0x10,*(uint32_t *)(arg1 + 0x58));
    *(uint32_t *)(iVal4 + 4) = globalData_005bdc50;
    *(int32_t *)(iVal4 + 0xc) = arg1;
    cVal3 = Mem_GetMode();
    if (cVal3 == '\0') {
      Mem_SetDefaultMode();
    }
    stackI_8 = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    stackI_10 = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    uVal2 = *(uint32_t *)(arg1 + 0x5c + *(int32_t *)(arg1 + 0x20) * 4);
    iVal4 = Sprite_GetHeight(*(uint32_t *)(arg1 + 0x8c),uVal2,uVal2);
    iVal4 = Text_New(*(uint32_t *)(arg1 + 0x8c),(float)stackI_8 * 0.15,
                     ((float)stackI_10 * 0.65 - (float)iVal4) - 2.0);
    *(float *)(iVal4 + 0x14) = *(float *)(arg1 + 0x34) * 127.0;
    *(float *)(iVal4 + 0x18) = *(float *)(arg1 + 0x38) * 127.0;
    fVal1 = *(float *)(arg1 + 0x3c);
    *(uint32_t *)(iVal4 + 0x24) = *(uint32_t *)(iVal4 + 0x24) | 0x40000;
    *(float *)(iVal4 + 0x1c) = fVal1 * 127.0;
    *(uint32_t *)(iVal4 + 0xc) = *(uint32_t *)(arg1 + 0x58);
    *(uint32_t *)(iVal4 + 0x20) = 0xffffffff;
    Text_DrawAlt(iVal4);
    Text_Free(iVal4);
    if (cVal3 == '\0') {
      Mem_ClearMode();
    }
  }
  return;
}
