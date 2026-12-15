/*
 * Project I.G.I. (2000) - decompiled function 00417960
 *
 * Name      : MenuManager_DeactivatePopuScreen
 * Module    : menu
 * Signature : uint32_t MenuManager_DeactivatePopuScreen(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_DeactivatePopuScreen(uint32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  uint8_t ** uPtrPtr2;
  uint8_t * stackPtrArr_18 [6];

  *(uint32_t *)(arg2 + 0x28) = 8;
  *(uint32_t *)(arg2 + 0x2c) = 0xf;
  stackPtrArr_18[0] = (uint8_t *)0x1;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr2 = stackPtrArr_18;
  for (iVal1 = 6; iVal1 != 0; iVal1 = iVal1 + -1) {
    *arg1 = *uPtrPtr2;
    uPtrPtr2 = uPtrPtr2 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
