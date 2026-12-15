/*
 * Project I.G.I. (2000) - decompiled function 0041AE20
 *
 * Name      : TextBox_LoadParameters
 * Module    : menu
 * Signature : void TextBox_LoadParameters(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextBox_LoadParameters(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  long double floatValue5;
  int32_t stackIntegerValue_8;

  characterValue1 = VarString_HasExpr(parameter1 + 0x21f4);
  if (characterValue1 != '\0') {
    floatValue5 = (long double)VarString_EvalReal(parameter1 + 0x21f4,parameter1);
    stackIntegerValue_8 = (int32_t)(int64_t)ROUND(floatValue5);
    integerValue2 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x21a0)) {
      pointerValue4 = (int32_t *)(parameter1 + 0x19c);
      do {
        if (stackIntegerValue_8 == *pointerValue4) {
          *(int32_t *)(parameter1 + 0x219c) = integerValue2;
          break;
        }
        integerValue2 = integerValue2 + 1;
        pointerValue4 = pointerValue4 + 0x42;
      } while (integerValue2 < *(int32_t *)(parameter1 + 0x21a0));
    }
  }
  unsignedValue3 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue3 & 0xffff) * 4))(parameter1);
  return;
}
