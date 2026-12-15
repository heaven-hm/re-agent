/*
 * Project I.G.I. (2000) - decompiled function 00420F40
 *
 * Name      : MenuUI_Processglowspr
 * Module    : menu
 * Signature : uint32_t MenuUI_Processglowspr(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.182, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuUI_Processglowspr(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;

  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal3 = MenuManager_FindFont(*(int32_t *)(arg1 + 0x44),arg1 + 0x94);
    uVal4 = MenuManager_FindSprite(*(uint32_t *)(arg1 + 0x44),string_glow_spr_0053b758);
    *(uint32_t *)(arg1 + 0x16c) = uVal4;
    if (*(int32_t *)(arg1 + 0x114) != 0) {
      Text_Free(*(int32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x114) = 0;
    }
    if (iVal3 != 0) {
      iVal5 = Display_GetMode();
      iVal5 = *(int32_t *)(iVal5 + 4);
      iVal1 = *(int32_t *)(arg1 + 0x20);
      iVal6 = Display_GetMode();
      iVal6 = *(int32_t *)(iVal6 + 8);
      iVal2 = *(int32_t *)(arg1 + 0x24);
      uVal4 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),arg1 + 0x54);
      iVal3 = Text_New(iVal3,(float)((iVal5 >> 1) + -0x140 + iVal1),
                       (float)((iVal6 >> 1) + -0xf0 + iVal2),uVal4);
      *(int32_t *)(arg1 + 0x114) = iVal3;
      *(uint32_t *)(iVal3 + 0x20) = 0;
      uVal4 = Text_GetWidth(*(uint32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x28) = uVal4;
      uVal4 = Text_GetHeight(*(uint32_t *)(arg1 + 0x114));
      *(uint32_t *)(arg1 + 0x2c) = uVal4;
    }
  }
  VarString_Bind((int32_t *)(arg1 + 0x11c),arg1);
  if (*(int32_t *)(arg1 + 0x11c) != 0) {
    *(uint8_t *)(arg1 + 0x4c) = 1;
  }
  uVal7 = Param_GetChangedEvent();
  uVal8 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uVal8 & 0xffff)])(arg1,arg2);
  return;
}
