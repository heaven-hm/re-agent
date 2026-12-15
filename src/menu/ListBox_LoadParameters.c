/*
 * Project I.G.I. (2000) - decompiled function 0041EC70
 *
 * Name      : ListBox_LoadParameters
 * Module    : menu
 * Signature : void ListBox_LoadParameters(int32_t parameter1)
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

void ListBox_LoadParameters(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;

  integerValue5 = *(int32_t *)(parameter1 + 0xd4);
  integerValue1 = *(int32_t *)(parameter1 + 0xbe8);
  integerValue2 = *(int32_t *)(parameter1 + 0xd8);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue5 + 0x1c) * 4))(integerValue5);
  (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(integerValue2 + 0x1c) * 4))(integerValue2);
  integerValue3 = *(int32_t *)(parameter1 + 0xbe0);
  if (integerValue3 != 0) {
    if ((*(char *)(integerValue5 + 0x4b) == '\0') && (*(int32_t *)(parameter1 + 0x50) != -1)) {
      if ((*(char *)(integerValue2 + 0x4b) != '\0') || (*(int32_t *)(parameter1 + 0x50) == -2)) {
        *(int32_t *)(parameter1 + 0xbe4) = (*(int32_t *)(parameter1 + 0xbe4) + 1) % integerValue3;
      }
    }
    else {
      integerValue5 = *(int32_t *)(parameter1 + 0xbe4) + -1;
      *(int32_t *)(parameter1 + 0xbe4) = integerValue5;
      if (integerValue5 == -1) {
        *(int32_t *)(parameter1 + 0xbe4) = integerValue3 + -1;
      }
    }
    *(uint32_t *)(parameter1 + 0xbe8) =
         *(uint32_t *)(parameter1 + 0xe0 + *(int32_t *)(parameter1 + 0xbe4) * 0x2c);
  }
  *(uint32_t *)(parameter1 + 0x50) = 0;
  if (integerValue1 != *(int32_t *)(parameter1 + 0xbe8)) {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    VarString_EvalReal(parameter1 + 0xce8,parameter1);
  }
  unsignedValue4 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue4 & 0xffff) * 4))(parameter1);
  return;
}
