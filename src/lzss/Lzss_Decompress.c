/*
 * Project I.G.I. (2000) - decompiled function 00530740
 *
 * Name      : Lzss_Decompress
 * Module    : lzss
 * Signature : void Lzss_Decompress(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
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

void Lzss_Decompress(uint32_t parameter1,uint32_t parameter2,uint32_t *parameter3)
{
  uint8_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint8_t *unsignedPointer7;
  uint8_t *unsignedPointer8;

  unsignedPointer7 = (uint8_t *)*parameter3;
  integerValue2 = Mem_Alloc(0x800,4);
  unsignedValue6 = 1;
  while( true ) {
    while (integerValue3 = BitStream_ReadBit(parameter2), integerValue3 != 0) {
      unsignedValue1 = BitStream_ReadBits(parameter2,8);
      *unsignedPointer7 = unsignedValue1;
      unsignedPointer7 = unsignedPointer7 + 1;
      *(uint8_t *)(unsignedValue6 + integerValue2) = unsignedValue1;
      unsignedValue6 = unsignedValue6 + 1 & 0x7ff;
    }
    integerValue3 = BitStream_ReadBits(parameter2,0xb);
    if (integerValue3 == 0) break;
    integerValue4 = BitStream_ReadBits(parameter2,7);
    integerValue5 = 0;
    unsignedPointer8 = unsignedPointer7;
    if (-1 < integerValue4 + 2) {
      do {
        unsignedPointer7 = unsignedPointer8 + 1;
        unsignedValue1 = *(uint8_t *)(integerValue2 + (integerValue3 + integerValue5 & 0x7ffU));
        *unsignedPointer8 = unsignedValue1;
        *(uint8_t *)(unsignedValue6 + integerValue2) = unsignedValue1;
        unsignedValue6 = unsignedValue6 + 1 & 0x7ff;
        integerValue5 = integerValue5 + 1;
        unsignedPointer8 = unsignedPointer7;
      } while (integerValue5 <= integerValue4 + 2);
    }
  }
  *parameter3 = unsignedPointer7;
  Mem_Free(integerValue2);
  return;
}
