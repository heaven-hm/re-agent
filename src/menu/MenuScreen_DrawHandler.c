/*
 * Project I.G.I. (2000) - decompiled function 00421C20
 *
 * Name      : MenuScreen_DrawHandler
 * Module    : menu
 * Signature : void MenuScreen_DrawHandler(int32_t parameter1)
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

void MenuScreen_DrawHandler(int32_t parameter1)
{
  CodePointer *codePointer1;
  uint16_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;

  unsignedValue2 = MenuWindow_GetType();
  integerValue3 = StatusScreen_GetEvent_004E7530();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue2 + integerValue3 * 0x180])(parameter1);
  MenuScreen_DrawFrame(parameter1);
  if (*(int32_t *)(parameter1 + 0x98) != 0) {
    Text_Draw(*(int32_t *)(parameter1 + 0x98));
  }
  integerValue3 = MenuManager_GetBackgroundFX(*(uint32_t *)(parameter1 + 0x44));
  if (integerValue3 != 0) {
    integerValue3 = MenuManager_GetBackgroundFX(*(uint32_t *)(parameter1 + 0x44));
    unsignedValue2 = *(uint16_t *)(integerValue3 + 0x1c);
    integerValue3 = StatusScreen_GetEvent_004E7530();
    codePointer1 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)unsignedValue2 + integerValue3 * 0x180];
    unsignedValue4 = MenuManager_GetBackgroundFX(*(uint32_t *)(parameter1 + 0x44));
    (*codePointer1)(unsignedValue4);
  }
  if (*(int32_t *)(parameter1 + 0x94) != 0) {
    Text_Draw(*(int32_t *)(parameter1 + 0x94));
  }
  return;
}
