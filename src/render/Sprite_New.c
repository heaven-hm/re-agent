/*
 * Project I.G.I. (2000) - decompiled function 004B7000
 *
 * Name      : Sprite_New
 * Module    : render
 * Signature : uint32_t Sprite_New(uint32_t parameter1)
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

uint32_t Sprite_New(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  unsignedValue1 = Mem_Alloc(0x18,4);
  integerValue2 = Sys_IlfFileCorruptS(unsignedValue1,parameter1);
  if (integerValue2 == 0) {
    Mem_Free(unsignedValue1);
    return 0;
  }
  return unsignedValue1;
}
