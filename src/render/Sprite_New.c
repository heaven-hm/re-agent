/*
 * Project I.G.I. (2000) - decompiled function 004B7000
 *
 * Name      : Sprite_New
 * Module    : render
 * Signature : uint32_t Sprite_New(uint32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t Sprite_New(uint32_t arg1)
{
  uint32_t uVal1;
  int32_t iVal2;

  uVal1 = Mem_Alloc(0x18,4);
  iVal2 = Sprite_Load(uVal1,arg1);
  if (iVal2 == 0) {
    Mem_Free(uVal1);
    return 0;
  }
  return uVal1;
}
