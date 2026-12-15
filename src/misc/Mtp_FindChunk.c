/*
 * Project I.G.I. (2000) - decompiled function 004CEAA0
 *
 * Name      : Mtp_FindChunk
 * Module    : misc
 * Signature : uint32_t * Mtp_FindChunk(int32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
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

uint32_t * Mtp_FindChunk(int32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;

  unsignedValue2 = *(uint32_t *)(parameter1 + 4);
  unsignedPointer1 = (uint32_t *)(parameter1 + 0xc);
  unsignedValue3 = *unsignedPointer1;
  unsignedValue3 = (unsignedValue3 & 0xff0000 | unsignedValue3 >> 0x10) >> 8 | (unsignedValue3 & 0xff00 | unsignedValue3 << 0x10) << 8;
  while( true ) {
    if (parameter2 == unsignedValue3) {
      if (parameter3 != (uint32_t *)0x0) {
        unsignedValue2 = unsignedPointer1[1];
        *parameter3 = (unsignedValue2 & 0xff0000 | unsignedValue2 >> 0x10) >> 8 | (unsignedValue2 & 0xff00 | unsignedValue2 << 0x10) << 8;
      }
      return unsignedPointer1 + 2;
    }
    unsignedValue3 = unsignedPointer1[1];
    unsignedPointer1 = (uint32_t *)((int32_t)unsignedPointer1 +
                     (((unsignedValue3 & 0xff0000 | unsignedValue3 >> 0x10) >> 8 |
                      (unsignedValue3 & 0xff00 | unsignedValue3 << 0x10) << 8) + 3 & 0xfffffffc) + 8);
    if ((uint32_t *)(((unsignedValue2 & 0xff0000 | unsignedValue2 >> 0x10) >> 8 | (unsignedValue2 << 0x10 | unsignedValue2 & 0xff00) << 8) +
                 8 + parameter1) <= unsignedPointer1) break;
    unsignedValue3 = *unsignedPointer1;
    unsignedValue3 = (unsignedValue3 & 0xff0000 | unsignedValue3 >> 0x10) >> 8 | (unsignedValue3 & 0xff00 | unsignedValue3 << 0x10) << 8;
  }
  return (uint32_t *)0x0;
}
