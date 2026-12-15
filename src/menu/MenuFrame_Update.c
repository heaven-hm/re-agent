/*
 * Project I.G.I. (2000) - decompiled function 004225F0
 *
 * Name      : MenuFrame_Update
 * Module    : menu
 * Signature : void MenuFrame_Update(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuFrame_Update(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedValue1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue1 & 0xffff])(parameter1,parameter2);
  unsignedPointer3 = (uint32_t *)(parameter1 + 0x94);
  for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  *(uint8_t *)(parameter1 + 0x54) = 0;
  *(uint32_t *)(parameter1 + 0x20) = 0xdc;
  *(uint32_t *)(parameter1 + 0x24) = 0xdc;
  *(uint32_t *)(parameter1 + 0x28) = 200;
  *(uint32_t *)(parameter1 + 0x2c) = 0x28;
  return;
}
