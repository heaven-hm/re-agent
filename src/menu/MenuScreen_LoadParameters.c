/*
 * Project I.G.I. (2000) - decompiled function 00422110
 *
 * Name      : MenuScreen_LoadParameters
 * Module    : menu
 * Signature : void MenuScreen_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_LoadParameters(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;

  if (*(int32_t *)(parameter1 + 0x44) != 0) {
    integerValue2 = MenuManager_GetInput(*(int32_t *)(parameter1 + 0x44));
    if (integerValue2 != 0) {
      if (*(char *)(integerValue2 + 4) != '\0') {
        characterValue1 = VarString_HasExpr(parameter1 + 0xac);
        if (characterValue1 != '\0') {
          VarString_EvalReal(parameter1 + 0xac,parameter1);
        }
      }
      *(uint8_t *)(integerValue2 + 4) = 0;
    }
  }
  unsignedValue3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue3 & 0xffff) * 4))(parameter1);
  return;
}
