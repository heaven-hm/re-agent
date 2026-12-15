/*
 * Project I.G.I. (2000) - decompiled function 0046ABE0
 *
 * Name      : ComputerMenu_Create
 * Module    : menu
 * Signature : uint32_t ComputerMenu_Create(int32_t arg1)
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

uint32_t ComputerMenu_Create(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = Display_GetMode();
  iVal1 = *(int32_t *)(iVal1 + 4);
  iVal2 = Display_GetMode();
  iVal2 = *(int32_t *)(iVal2 + 8);
  globalData_005be2b0 = arg1;
  *(uint32_t *)(arg1 + 0x20) = 0;
  *(uint8_t *)(arg1 + 0x2c) = 0;
  *(float *)(arg1 + 0x24) = (float)iVal1 * 0.5;
  *(uint32_t *)(arg1 + 0x30) = 0;
  *(uint32_t *)(arg1 + 0x34) = 0;
  *(uint32_t *)(arg1 + 0x38) = 0;
  *(float *)(arg1 + 0x28) = (float)iVal2 * 0.5;
  return;
}
