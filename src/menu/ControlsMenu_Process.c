/*
 * Project I.G.I. (2000) - decompiled function 004232B0
 *
 * Name      : ControlsMenu_Process
 * Module    : menu
 * Signature : void ControlsMenu_Process(int32_t parameter1,uint32_t parameter2)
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

void ControlsMenu_Process(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;

  integerValue1 = Config_ValidatePassword();
  unsignedValue2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[unsignedValue2 & 0xffff])(parameter1,parameter2);
  *(uint32_t *)(parameter1 + 0x20) = 300;
  *(uint32_t *)(parameter1 + 0x24) = 0xe6;
  *(uint32_t *)(parameter1 + 0x28) = 0x168;
  *(uint32_t *)(parameter1 + 0x2c) = 200;
  *(uint32_t *)(parameter1 + 0x3c) = 1;
  *(uint32_t *)(parameter1 + 0x40) = 1;
  if (0 < integerValue1) {
    unsignedPointer3 = (uint32_t *)(parameter1 + 0x154);
    do {
      unsignedPointer3[-0x40] = 0;
      *unsignedPointer3 = 0;
      unsignedPointer3 = unsignedPointer3 + 1;
      integerValue1 = integerValue1 + -1;
    } while (integerValue1 != 0);
  }
  *(uint32_t *)(parameter1 + 0x354) = 0;
  *(uint8_t *)(parameter1 + 0x358) = 0;
  *(uint32_t *)(parameter1 + 0x35c) = 0xffffffff;
  *(uint8_t *)(parameter1 + 0x359) = 0;
  *(uint8_t *)(parameter1 + 0x35a) = 0;
  Random_Init(&globalData_0057bc48);
  return;
}
