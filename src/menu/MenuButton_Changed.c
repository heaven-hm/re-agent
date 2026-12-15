/*
 * Project I.G.I. (2000) - decompiled function 00421550
 *
 * Name      : MenuButton_Changed
 * Module    : menu
 * Signature : uint32_t MenuButton_Changed(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuButton_Changed(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  uint32_t uVal4;

  if (*(int32_t *)(arg1 + 0x44) != 0) {
    iVal1 = MenuManager_FindSprite(*(int32_t *)(arg1 + 0x44),arg1 + 0x54);
    *(int32_t *)(arg1 + 0x94) = iVal1;
    if (iVal1 == 0) {
      *(uint32_t *)(arg1 + 0x28) = 0;
      *(uint32_t *)(arg1 + 0x2c) = 0;
    }
    else {
      uVal2 = Sprite_Width(iVal1);
      *(uint32_t *)(arg1 + 0x28) = uVal2;
      uVal2 = Sprite_Height(iVal1);
      *(uint32_t *)(arg1 + 0x2c) = uVal2;
    }
  }
  uVal3 = Param_GetChangedEvent();
  uVal4 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal3 & 0xff) * 0x180 + (uVal4 & 0xffff)])(arg1,arg2);
  return;
}
