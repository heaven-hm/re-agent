/*
 * Project I.G.I. (2000) - decompiled function 004CEAA0
 *
 * Name      : Mtp_FindChunk
 * Module    : misc
 * Signature : uint32_t * Mtp_FindChunk(int32_t arg1, uint32_t arg2, uint32_t *arg3)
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

uint32_t * Mtp_FindChunk(int32_t arg1, uint32_t arg2, uint32_t *arg3)
{
  uint32_t * uPtr1;
  uint32_t uVal2;
  uint32_t uVal3;

  uVal2 = *(uint32_t *)(arg1 + 4);
  uPtr1 = (uint32_t *)(arg1 + 0xc);
  uVal3 = *uPtr1;
  uVal3 = (uVal3 & 0xff0000 | uVal3 >> 0x10) >> 8 | (uVal3 & 0xff00 | uVal3 << 0x10) << 8;
  while( true ) {
    if (arg2 == uVal3) {
      if (arg3 != (uint32_t *)0x0) {
        uVal2 = uPtr1[1];
        *arg3 = (uVal2 & 0xff0000 | uVal2 >> 0x10) >> 8 | (uVal2 & 0xff00 | uVal2 << 0x10) << 8;
      }
      return uPtr1 + 2;
    }
    uVal3 = uPtr1[1];
    uPtr1 = (uint32_t *)((int32_t)uPtr1 +
                     (((uVal3 & 0xff0000 | uVal3 >> 0x10) >> 8 |
                      (uVal3 & 0xff00 | uVal3 << 0x10) << 8) + 3 & 0xfffffffc) + 8);
    if ((uint32_t *)(((uVal2 & 0xff0000 | uVal2 >> 0x10) >> 8 | (uVal2 << 0x10 | uVal2 & 0xff00) << 8) +
                 8 + arg1) <= uPtr1) break;
    uVal3 = *uPtr1;
    uVal3 = (uVal3 & 0xff0000 | uVal3 >> 0x10) >> 8 | (uVal3 & 0xff00 | uVal3 << 0x10) << 8;
  }
  return (uint32_t *)0x0;
}
