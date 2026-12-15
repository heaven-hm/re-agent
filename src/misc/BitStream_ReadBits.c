/*
 * Project I.G.I. (2000) - decompiled function 005308F0
 *
 * Name      : BitStream_ReadBits
 * Module    : misc
 * Signature : uint32_t BitStream_ReadBits(uint32_t *parameter1,char parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t BitStream_ReadBits(uint32_t *parameter1,char parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedValue2 = 0;
  unsignedValue3 = 1 << (parameter2 - 1U & 0x1f);
  if (unsignedValue3 == 0) {
    return 0;
  }
  do {
    unsignedValue1 = parameter1[1];
    if (unsignedValue1 == 0x80) {
      parameter1[2] = (uint32_t)*(uint8_t *)*parameter1;
      *parameter1 = (uint8_t *)*parameter1 + 1;
    }
    if ((parameter1[2] & unsignedValue1) != 0) {
      unsignedValue2 = unsignedValue2 | unsignedValue3;
    }
    unsignedValue3 = unsignedValue3 >> 1;
    parameter1[1] = (int32_t)unsignedValue1 >> 1;
    if ((int32_t)unsignedValue1 >> 1 == 0) {
      parameter1[1] = 0x80;
    }
  } while (unsignedValue3 != 0);
  return unsignedValue2;
}
