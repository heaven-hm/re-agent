/*
 * Project I.G.I. (2000) - decompiled function 004A3550
 *
 * Name      : LineFilter_Draw
 * Module    : misc
 * Signature : void LineFilter_Draw(LineFilter * lineFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void LineFilter_Draw(LineFilter * lineFilter)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(lineFilter));
  uint32_t uintValue1;
  int32_t intValue2;
  uint8_t stackBytes_10 [4];
  uint32_t stackUint_c;
  int32_t stackInt_4;

  if (*(int32_t *)(task + 0x34) == 0) {
    stackUint_c = globalData_00936014;
    stackInt_4 = task;
    LineFilter_DrawPrim((FilterPrim *)(uintptr_t)(stackBytes_10));
    return;
  }
  intValue2 = SortRender_Add(LineFilter_DrawPrim,0x10,*(uint32_t *)(task + 0x2c));
  uintValue1 = globalData_00936014;
  *(int32_t *)(intValue2 + 0xc) = task;
  *(uint32_t *)(intValue2 + 4) = uintValue1;
  return;

}
