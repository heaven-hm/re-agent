/*
 * Project I.G.I. (2000) - decompiled function 004E7600
 *
 * Name      : TextWin_New
 * Module    : menu
 * Signature : uint32_t * TextWin_New(int32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t * TextWin_New(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t * uPtr1;
  uint32_t uVal2;

  uPtr1 = (uint32_t *)Mem_Alloc(0x24,4);
  if (arg1 == 0) {
    uVal2 = 0;
  }
  else {
    uVal2 = Grid_New(arg2,arg3,arg1);
  }
  *uPtr1 = uVal2;
  uPtr1[6] = 0;
  uPtr1[7] = 0;
  uPtr1[2] = 0;
  uPtr1[3] = 0;
  uPtr1[1] = 0;
  uPtr1[4] = arg2;
  uPtr1[5] = arg3;
  return uPtr1;
}
