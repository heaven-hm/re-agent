/*
 * Project I.G.I. (2000) - decompiled function 00443DC0
 *
 * Name      : Terminal_MapHandler
 * Module    : terminal
 * Signature : uint32_t Terminal_MapHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

uint32_t Terminal_MapHandler(int32_t arg1, int32_t arg2)
{
  float fVal1;
  long double fVal2;

  *(int32_t *)(arg2 + 0xc) = arg1 + 0x20;
  *(int32_t *)(arg2 + 0x10) = arg1 + 0x70;
  if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
    fVal1 = *(float *)(arg1 + 0xa0);
  }
  else {
    fVal1 = *(float *)(arg1 + 0x9c);
  }
  if (*(float *)(arg1 + 0x98) <= fVal1) {
    if (*(float *)(arg1 + 0x9c) <= *(float *)(arg1 + 0xa0)) {
      fVal1 = *(float *)(arg1 + 0xa0);
    }
    else {
      fVal1 = *(float *)(arg1 + 0x9c);
    }
  }
  else {
    fVal1 = *(float *)(arg1 + 0x98);
  }
  fVal2 = (long double)VirModel_GetRadius(*(uint32_t *)(arg1 + 0x6c));
  *(float *)(arg2 + 0x14) = (float)(fVal2 * (long double)fVal1);
  ComputerObject_DrawSprite(arg2);
  ComputerObject_DrawMarker(arg2);
  AI_RmS(arg2);
  return;
}
