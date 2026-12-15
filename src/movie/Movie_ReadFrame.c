/*
 * Project I.G.I. (2000) - decompiled function 00490E90
 *
 * Name      : Movie_ReadFrame
 * Module    : movie
 * Signature : uint32_t Movie_ReadFrame(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_ReadFrame(int32_t parameter1,uint32_t parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;

  unsignedValue2 = 0;
  unsignedValue1 = Unresolved_004AF7A6(*(uint32_t *)(parameter1 + 0x9c),parameter2,1,
                              *(uint32_t *)(parameter1 + 0x160),*(uint32_t *)(parameter1 + 0x140),0,0)
  ;
  if (unsignedValue1 != 0) {
    return unsignedValue1 & 0xffffff00;
  }
  unsignedValue1 = Unresolved_004AF7A0(*(uint32_t *)(parameter1 + 0x15c),unsignedValue2,parameter1 + 300,
                              *(uint32_t *)(parameter1 + 0x160),*(uint32_t *)(parameter1 + 0x154),
                              *(uint32_t *)(parameter1 + 0x164));
  if (unsignedValue1 == 0) {
    *(uint32_t *)(parameter1 + 0x1c) = parameter2;
    return 1;
  }
  return unsignedValue1 & 0xffffff00;
}
