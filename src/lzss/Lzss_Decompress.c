/*
 * Project I.G.I. (2000) - decompiled function 00530740
 *
 * Name      : Lzss_Decompress
 * Module    : lzss
 * Signature : uint32_t Lzss_Decompress(uint32_t arg1, uint32_t arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

uint32_t Lzss_Decompress(uint32_t arg1, uint32_t arg2, uint32_t *arg3)
{
  uint8_t uVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  uint8_t * uPtr7;
  uint8_t * uPtr8;

  uPtr7 = (uint8_t *)*arg3;
  iVal2 = Mem_Alloc(0x800,4);
  uVal6 = 1;
  while( true ) {
    while (iVal3 = BitStream_ReadBit(arg2), iVal3 != 0) {
      uVal1 = BitStream_ReadBits(arg2,8);
      *uPtr7 = uVal1;
      uPtr7 = uPtr7 + 1;
      *(uint8_t *)(uVal6 + iVal2) = uVal1;
      uVal6 = uVal6 + 1 & 0x7ff;
    }
    iVal3 = BitStream_ReadBits(arg2,0xb);
    if (iVal3 == 0) break;
    iVal4 = BitStream_ReadBits(arg2,7);
    iVal5 = 0;
    uPtr8 = uPtr7;
    if (-1 < iVal4 + 2) {
      do {
        uPtr7 = uPtr8 + 1;
        uVal1 = *(uint8_t *)(iVal2 + (iVal3 + iVal5 & 0x7ffU));
        *uPtr8 = uVal1;
        *(uint8_t *)(uVal6 + iVal2) = uVal1;
        uVal6 = uVal6 + 1 & 0x7ff;
        iVal5 = iVal5 + 1;
        uPtr8 = uPtr7;
      } while (iVal5 <= iVal4 + 2);
    }
  }
  *arg3 = uPtr7;
  Mem_Free(iVal2);
  return;
}
