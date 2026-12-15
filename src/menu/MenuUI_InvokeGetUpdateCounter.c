/*
 * Project I.G.I. (2000) - decompiled function 00422F10
 *
 * Name      : MenuUI_InvokeGetUpdateCounter
 * Module    : menu
 * Signature : uint32_t MenuUI_InvokeGetUpdateCounter(uint32_t arg1)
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

uint32_t MenuUI_InvokeGetUpdateCounter(uint32_t arg1)
{
  uint32_t uVal1;

  Flow_GetFrames();
  uVal1 = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (uVal1 & 0xffff) * 4))(arg1);
  return;
}
