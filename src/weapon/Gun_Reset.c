/*
 * Project I.G.I. (2000) - decompiled function 004785F0
 *
 * Name      : Gun_Reset
 * Module    : weapon
 * Signature : void Gun_Reset(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void Gun_Reset(int32_t parameter1)
{
  *(uint8_t *)(parameter1 + 0xf0) = 0;
  *(uint8_t *)(parameter1 + 0x134) = 0;
  *(uint32_t *)(parameter1 + 0x13c) = 0;
  *(uint32_t *)(parameter1 + 0x140) = 0;
  *(uint32_t *)(parameter1 + 0x148) = 0;
  *(uint32_t *)(parameter1 + 0x1a4) = 0;
  *(uint32_t *)(parameter1 + 0x1a8) = 0;
  *(uint32_t *)(parameter1 + 0x19c) = 0;
  *(uint32_t *)(parameter1 + 0x1a0) = 0;
  *(uint32_t *)(parameter1 + 0x198) = 0;
  *(uint32_t *)(parameter1 + 0x1ac) = 0;
  return;
}
