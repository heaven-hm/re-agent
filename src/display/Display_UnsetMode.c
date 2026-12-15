/*
 * Project I.G.I. (2000) - decompiled function 00491A50
 *
 * Name      : Display_UnsetMode
 * Module    : display
 * Signature : void Display_UnsetMode(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_UnsetMode(uint32_t parameter1)
{
  int32_t integerValue1;

  if (globalData_005ca02d != '\0') {
    integerValue1 = Display_GetUnsetModeMethod();
    (*(CodePointer *)(&globalData_00a94e84)[integerValue1])(parameter1);
    globalData_00c28b58 = 0xffffffff;
    RenderMode_Deselect();
    globalData_005ca02d = '\0';
  }
  return;
}
