/*
 * Project I.G.I. (2000) - decompiled function 004B6EC0
 *
 * Name      : Text_New
 * Module    : menu
 * Signature : uint32_t * Text_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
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

uint32_t * Text_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  uPtr1 = (uint32_t *)Mem_Alloc(0x28,4);
  uPtr4 = uPtr1;
  for (iVal3 = 10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr4 = 0;
    uPtr4 = uPtr4 + 1;
  }
  uVal2 = Grid_New(0x100,1,arg1);
  *uPtr1 = uVal2;
  uPtr1[5] = 0x43000000;
  uPtr1[6] = 0x43000000;
  uPtr1[7] = 0x43000000;
  uPtr1[8] = 0;
  uPtr1[9] = 0;
  uPtr1[4] = 0x3f800000;
  uPtr1[1] = arg2;
  uPtr1[2] = arg3;
  Text_SetString(uPtr1,arg4);
  return uPtr1;
}
