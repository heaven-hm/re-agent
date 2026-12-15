/*
 * Project I.G.I. (2000) - decompiled function 00421C20
 *
 * Name      : MenuScreen_DrawHandler
 * Module    : menu
 * Signature : uint32_t MenuScreen_DrawHandler(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuScreen_DrawHandler(int32_t arg1)
{
  CodePointer * cPtr1;
  uint16_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;

  uVal2 = MenuWindow_GetType();
  iVal3 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal2 + iVal3 * 0x180])(arg1);
  MenuScreen_DrawFrame(arg1);
  if (*(int32_t *)(arg1 + 0x98) != 0) {
    Text_Draw(*(int32_t *)(arg1 + 0x98));
  }
  iVal3 = MenuManager_GetBackgroundFX(*(uint32_t *)(arg1 + 0x44));
  if (iVal3 != 0) {
    iVal3 = MenuManager_GetBackgroundFX(*(uint32_t *)(arg1 + 0x44));
    uVal2 = *(uint16_t *)(iVal3 + 0x1c);
    iVal3 = Screen_GetDrawEvent();
    cPtr1 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal2 + iVal3 * 0x180];
    uVal4 = MenuManager_GetBackgroundFX(*(uint32_t *)(arg1 + 0x44));
    (*cPtr1)(uVal4);
  }
  if (*(int32_t *)(arg1 + 0x94) != 0) {
    Text_Draw(*(int32_t *)(arg1 + 0x94));
  }
  return;
}
