/*
 * Project I.G.I. (2000) - decompiled function 004ED560
 *
 * Name      : InputPort_LoadParameters
 * Module    : inputport
 * Signature : void InputPort_LoadParameters(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_LoadParameters(uint32_t parameter1)
{
  uint8_t *unsignedPointer1;
  int32_t integerValue2;

  Display_CloseDevice();
  FX_FailedGetMouseStateS();
  Joystick_Poll();
  integerValue2 = 0;
  unsignedPointer1 = &globalData_00bc20f0;
  do {
    if (*(int32_t *)(unsignedPointer1 + -0x50) != 0) {
      globalData_00a5ef9c = integerValue2;
      Controller_Update(unsignedPointer1,parameter1);
    }
    unsignedPointer1 = unsignedPointer1 + 0xb0;
    integerValue2 = integerValue2 + 1;
  } while ((int32_t)unsignedPointer1 < 0xbc23b0);
  return;
}
