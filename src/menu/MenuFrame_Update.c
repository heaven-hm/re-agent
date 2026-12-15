/*
 * Project I.G.I. (2000) - decompiled function 004225F0
 *
 * Name      : MenuFrame_Update
 * Module    : menu
 * Signature : uint32_t MenuFrame_Update(int32_t param1, uint32_t param2)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuFrame_Update(int32_t param1, uint32_t param2)
{
  uint32_t type;
  int32_t intValue2;
  uint32_t * uintPtr3;

  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[type & 0xffff])(param1,param2);
  uintPtr3 = (uint32_t *)(param1 + 0x94);
  for (intValue2 = 8; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  *(uint8_t *)(param1 + 0x54) = 0;
  *(uint32_t *)(param1 + 0x20) = 0xdc;
  *(uint32_t *)(param1 + 0x24) = 0xdc;
  *(uint32_t *)(param1 + 0x28) = 200;
  *(uint32_t *)(param1 + 0x2c) = 0x28;
  return 0;
}
