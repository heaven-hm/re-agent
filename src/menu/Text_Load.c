/*
 * Project I.G.I. (2000) - decompiled function 004B6DB0
 *
 * Name      : Text_Load
 * Module    : menu
 * Signature : uint32_t * Text_Load(uint32_t arg1)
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

uint32_t * Text_Load(uint32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  iVal2 = Mem_Alloc(0x18,4);
  iVal3 = Sprite_Load(iVal2,arg1);
  if (iVal3 == 0) {
    Mem_Free(iVal2);
    return (uint32_t *)0x0;
  }
  uPtr4 = (uint32_t *)Mem_Alloc(0x28,4);
  uVal1 = *(uint32_t *)(iVal2 + 0xc);
  *uPtr4 = uVal1;
  Grid_UpdateRow(uVal1,0);
  uPtr4[4] = 0x3f800000;
  uPtr4[3] = 0x3f800000;
  uPtr4[1] = 0;
  uPtr4[5] = 0x43000000;
  uPtr4[6] = 0x43000000;
  uPtr4[7] = 0x43000000;
  uPtr4[2] = 0;
  uPtr4[8] = 0;
  uPtr4[9] = 0;
  return uPtr4;
}
