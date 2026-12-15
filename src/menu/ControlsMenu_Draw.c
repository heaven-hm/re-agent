/*
 * Project I.G.I. (2000) - decompiled function 004238B0
 *
 * Name      : ControlsMenu_Draw
 * Module    : menu
 * Signature : uint32_t ControlsMenu_Draw(double arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_Draw(double arg1)
{
  int32_t iVal1;
  uint16_t uVal2;
  int32_t iVal3;

  iVal1 = (int32_t)arg1;
  iVal3 = MenuManager_GetFade(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg1 + 0x44)));
  arg1 = (float)(iVal3 + -8) * 0.125;
  if (arg1 <= 0.0) {
    arg1 = 0.0;
  }
  uVal2 = MenuWindow_GetType();
  iVal3 = Screen_GetDrawEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal2 + iVal3 * 0x180])(iVal1);
  ControlsMenu_DrawFrame(iVal1,arg1);
  ControlsMenu_DrawList(iVal1,arg1);
  return;
}
