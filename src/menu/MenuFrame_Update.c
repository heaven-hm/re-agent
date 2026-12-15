/*
 * Project I.G.I. (2000) - decompiled function 004225F0
 *
 * Name      : MenuFrame_Update
 * Module    : menu
 * Signature : uint32_t MenuFrame_Update(int32_t arg1, uint32_t arg2)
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

uint32_t MenuFrame_Update(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  uVal1 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal1 & 0xffff])(arg1,arg2);
  uPtr3 = (uint32_t *)(arg1 + 0x94);
  for (iVal2 = 8; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  *(uint8_t *)(arg1 + 0x54) = 0;
  *(uint32_t *)(arg1 + 0x20) = 0xdc;
  *(uint32_t *)(arg1 + 0x24) = 0xdc;
  *(uint32_t *)(arg1 + 0x28) = 200;
  *(uint32_t *)(arg1 + 0x2c) = 0x28;
  return;
}
