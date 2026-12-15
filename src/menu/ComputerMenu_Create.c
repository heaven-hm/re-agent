/*
 * Project I.G.I. (2000) - decompiled function 0046ABE0
 *
 * Name      : ComputerMenu_Create
 * Module    : menu
 * Signature : void ComputerMenu_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Create(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(integerValue1 + 4);
  integerValue2 = Display_GetActiveMode();
  integerValue2 = *(int32_t *)(integerValue2 + 8);
  globalData_005be2b0 = parameter1;
  *(uint32_t *)(parameter1 + 0x20) = 0;
  *(uint8_t *)(parameter1 + 0x2c) = 0;
  *(float *)(parameter1 + 0x24) = (float)integerValue1 * 0.5;
  *(uint32_t *)(parameter1 + 0x30) = 0;
  *(uint32_t *)(parameter1 + 0x34) = 0;
  *(uint32_t *)(parameter1 + 0x38) = 0;
  *(float *)(parameter1 + 0x28) = (float)integerValue2 * 0.5;
  return;
}
