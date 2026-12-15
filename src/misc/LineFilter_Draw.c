/*
 * Project I.G.I. (2000) - decompiled function 004A3550
 *
 * Name      : LineFilter_Draw
 * Module    : misc
 * Signature : uint32_t LineFilter_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t LineFilter_Draw(int32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint8_t stackArr_10 [4];
  uint32_t stackU_c;
  int32_t stackI_4;

  if (*(int32_t *)(arg1 + 0x34) == 0) {
    stackU_c = globalData_00936014;
    stackI_4 = arg1;
    LineFilter_DrawPrim(stackArr_10);
    return;
  }
  iVal2 = SortRender_Add(LineFilter_DrawPrim,0x10,*(uint32_t *)(arg1 + 0x2c));
  uVal1 = globalData_00936014;
  *(int32_t *)(iVal2 + 0xc) = arg1;
  *(uint32_t *)(iVal2 + 4) = uVal1;
  return;
}
