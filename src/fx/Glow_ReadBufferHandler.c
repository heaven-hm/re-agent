/*
 * Project I.G.I. (2000) - decompiled function 005127E0
 *
 * Name      : Glow_ReadBufferHandler
 * Module    : fx
 * Signature : void Glow_ReadBufferHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Glow_ReadBufferHandler(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t stackUnsignedValue_8;

  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x10) - 16.0);
  unsignedValue1 = stackUnsignedValue_8;
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter1 + 0xc) - 16.0);
  AIGraph_LoadParameters(*(uint32_t *)(parameter1 + 0x14),stackUnsignedValue_8,unsignedValue1,0x20,0x20);
  return;
}
