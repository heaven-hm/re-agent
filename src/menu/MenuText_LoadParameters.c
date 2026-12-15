/*
 * Project I.G.I. (2000) - decompiled function 00421070
 *
 * Name      : MenuText_LoadParameters
 * Module    : menu
 * Signature : void MenuText_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuText_LoadParameters(int32_t parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  char *codePointer3;

  if (*(int32_t *)(parameter1 + 0x11c) != 0) {
    MenuWindow_HitTest(parameter1,*(uint32_t *)(parameter1 + 0x20),*(uint32_t *)(parameter1 + 0x24),
                       *(uint32_t *)(parameter1 + 0x28),*(uint32_t *)(parameter1 + 0x2c),0,0);
    if ((*(char *)(parameter1 + 0x49) != '\0') && (*(char *)(parameter1 + 0x48) == '\0')) {
      MenuManager_FocusItem(*(uint32_t *)(parameter1 + 0x44),parameter1);
    }
    if (((*(char *)(parameter1 + 0x4b) != '\0') || (*(int32_t *)(parameter1 + 0x50) == -7)) &&
       (characterValue1 = VarString_HasExpr(parameter1 + 0x11c), characterValue1 != '\0')) {
      VarString_EvalReal(parameter1 + 0x11c,parameter1);
      codePointer3 = (char *)(parameter1 + 0xd4);
      if (*(char *)(parameter1 + 0xd4) == '\0') {
        codePointer3 = string_menu_sel_0053b764;
      }
      Sound_PlayName(codePointer3,0,0);
    }
  }
  *(uint32_t *)(parameter1 + 0x50) = 0;
  unsignedValue2 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue2 & 0xffff) * 4))(parameter1);
  return;
}
