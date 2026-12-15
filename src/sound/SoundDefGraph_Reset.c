/*
 * Project I.G.I. (2000) - decompiled function 004EA7B0
 *
 * Name      : SoundDefGraph_Reset
 * Module    : sound
 * Signature : void SoundDefGraph_Reset(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefGraph_Reset(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;

  *(uint32_t *)(parameter1 + 0xa0) = 0;
  *(uint32_t *)(parameter1 + 0xa8) = 0;
  *(uint32_t *)(parameter1 + 0xb0) = 0;
  *(uint32_t *)(parameter1 + 0x88) = 0;
  *(uint32_t *)(parameter1 + 0x90) = 0;
  *(uint32_t *)(parameter1 + 0x98) = 0;
  *(uint32_t *)(parameter1 + 0xd8) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xdc) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xe0) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xe4) = 0xffffffff;
  *(uint32_t *)(parameter1 + 0xa4) = 0;
  *(uint32_t *)(parameter1 + 0xac) = 0;
  *(uint32_t *)(parameter1 + 0xb4) = 0;
  *(uint32_t *)(parameter1 + 0x8c) = 0;
  *(uint32_t *)(parameter1 + 0x94) = 0;
  *(uint32_t *)(parameter1 + 0x9c) = 0;
  *(uint32_t *)(parameter1 + 0xb8) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0xbc) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0xc0) = 0x3f800000;
  *(uint32_t *)(parameter1 + 200) = 0;
  *(uint32_t *)(parameter1 + 0xcc) = 0x3f800000;
  *(uint32_t *)(parameter1 + 0xd0) = 0x3f800000;
  unsignedPointer1 = (uint32_t *)(parameter1 + 0x114);
  integerValue2 = 0xb;
  do {
    unsignedPointer1[-0xb] = 0x3f800000;
    *unsignedPointer1 = 0x3f800000;
    unsignedPointer1 = unsignedPointer1 + 1;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  *(uint8_t *)(parameter1 + 0x140) = 0;
  *(uint8_t *)(parameter1 + 0x160) = 0;
  *(uint8_t *)(parameter1 + 0xd4) = 0;
  *(uint32_t *)(parameter1 + 0x180) = 0;
  *(uint32_t *)(parameter1 + 0x184) = 0;
  return;
}
