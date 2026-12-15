/*
 * Project I.G.I. (2000) - decompiled function 00424CA0
 *
 * Name      : Cursor_WinProc
 * Module    : cursor
 * Signature : uint32_t Cursor_WinProc(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cursor.h"

uint32_t Cursor_WinProc(uint32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  int32_t integerValue1;

  if (parameter2 == 0x200) {
    integerValue1 = AppContext_IsFullscreen();
    if (integerValue1 == 0) {
      globalData_0057bc58 = (int32_t)(int16_t)parameter4;
      globalData_0057bc5c = (int32_t)(int16_t)((uint32_t)parameter4 >> 0x10);
    }
  }
  return 1;
}
