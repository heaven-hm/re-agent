/*
 * Project I.G.I. (2000) - decompiled function 00422F10
 *
 * Name      : MenuUI_InvokeGetUpdateCounter
 * Module    : menu
 * Signature : void MenuUI_InvokeGetUpdateCounter(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuUI_InvokeGetUpdateCounter(uint32_t parameter1)
{
  uint32_t unsignedValue1;

  Frames_GetUpdateCounter();
  unsignedValue1 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (unsignedValue1 & 0xffff) * 4))(parameter1);
  return;
}
