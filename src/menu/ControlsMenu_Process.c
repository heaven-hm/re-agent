/*
 * Project I.G.I. (2000) - decompiled function 004232B0
 *
 * Name      : ControlsMenu_Process
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Process(int32_t arg1, uint32_t arg2)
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

uint32_t ControlsMenu_Process(int32_t arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  uint32_t * uPtr3;

  iVal1 = Config_GetActionCount();
  uVal2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[uVal2 & 0xffff])(arg1,arg2);
  *(uint32_t *)(arg1 + 0x20) = 300;
  *(uint32_t *)(arg1 + 0x24) = 0xe6;
  *(uint32_t *)(arg1 + 0x28) = 0x168;
  *(uint32_t *)(arg1 + 0x2c) = 200;
  *(uint32_t *)(arg1 + 0x3c) = 1;
  *(uint32_t *)(arg1 + 0x40) = 1;
  if (0 < iVal1) {
    uPtr3 = (uint32_t *)(arg1 + 0x154);
    do {
      uPtr3[-0x40] = 0;
      *uPtr3 = 0;
      uPtr3 = uPtr3 + 1;
      iVal1 = iVal1 + -1;
    } while (iVal1 != 0);
  }
  *(uint32_t *)(arg1 + 0x354) = 0;
  *(uint8_t *)(arg1 + 0x358) = 0;
  *(uint32_t *)(arg1 + 0x35c) = 0xffffffff;
  *(uint8_t *)(arg1 + 0x359) = 0;
  *(uint8_t *)(arg1 + 0x35a) = 0;
  Random_Init(&globalData_0057bc48);
  return;
}
