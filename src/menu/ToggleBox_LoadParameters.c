/*
 * Project I.G.I. (2000) - decompiled function 0041E020
 *
 * Name      : ToggleBox_LoadParameters
 * Module    : menu
 * Signature : void ToggleBox_LoadParameters(int32_t parameter1)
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

void ToggleBox_LoadParameters(int32_t parameter1)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;

  integerValue1 = *(int32_t *)(parameter1 + 0x94);
  unsignedValue2 = *(uint32_t *)(parameter1 + 0x24);
  integerValue3 = *(int32_t *)(parameter1 + 0x20);
  integerValue4 = *(int32_t *)(parameter1 + 0x28);
  unsignedValue5 = *(uint32_t *)(parameter1 + 0x2c);
  integerValue6 = *(int32_t *)(parameter1 + 0x98);
  *(uint32_t *)(integerValue1 + 0x24) = unsignedValue2;
  integerValue8 = integerValue4 >> 1;
  *(int32_t *)(integerValue1 + 0x20) = integerValue3;
  *(int32_t *)(integerValue1 + 0x28) = integerValue8;
  *(uint32_t *)(integerValue1 + 0x2c) = unsignedValue5;
  *(int32_t *)(integerValue6 + 0x20) = integerValue3 + integerValue8;
  *(uint32_t *)(integerValue6 + 0x24) = unsignedValue2;
  *(int32_t *)(integerValue6 + 0x28) = integerValue4 - integerValue8;
  *(uint32_t *)(integerValue6 + 0x2c) = unsignedValue5;
  MenuWindow_HitTest(integerValue1,*(uint32_t *)(integerValue1 + 0x20),*(uint32_t *)(integerValue1 + 0x24),
                     *(uint32_t *)(integerValue1 + 0x28),*(uint32_t *)(integerValue1 + 0x2c),0,0);
  MenuWindow_HitTest(integerValue6,*(uint32_t *)(integerValue6 + 0x20),*(uint32_t *)(integerValue6 + 0x24),
                     *(uint32_t *)(integerValue6 + 0x28),*(uint32_t *)(integerValue6 + 0x2c),0,0);
  if (((*(char *)(integerValue1 + 0x4b) == '\0') && (*(int32_t *)(parameter1 + 0x50) != -1)) ||
     (*(int32_t *)(parameter1 + 0xa4) != 0)) {
    if (((*(char *)(integerValue6 + 0x4b) != '\0') || (*(int32_t *)(parameter1 + 0x50) == -2)) &&
       (*(int32_t *)(parameter1 + 0xa4) != 0)) {
      Sound_PlayName(string_menu_high_00539a70,0,0);
      *(uint32_t *)(parameter1 + 0xa4) = 0;
    }
  }
  else {
    Sound_PlayName(string_menu_high_00539a70,0,0);
    *(uint32_t *)(parameter1 + 0xa4) = 1;
  }
  unsignedValue7 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue7 & 0xffff) * 4))(parameter1);
  return;
}
