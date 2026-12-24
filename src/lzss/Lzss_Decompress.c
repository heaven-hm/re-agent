/*
 * Project I.G.I. (2000) - decompiled function 00530740
 *
 * Name      : Lzss_Decompress
 * Module    : lzss
 * Signature : void Lzss_Decompress(void * dataPtr, BitStream * bitStream, uint8_t ** dst)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_Decompress(void * dataPtr, BitStream * bitStream, uint8_t ** dst)
{
  rt_native_method_enter(0x00530740u, "Lzss_Decompress", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dataPtr)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bitStream)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(dst)));
  uint32_t unused = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t input = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bitStream)))));
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(dst));
  uint8_t uintValue1;
  int32_t alloc;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t uintValue6;
  uint8_t * uintPtr7;
  uint8_t * uintPtr8;

  uintPtr7 = ((uint8_t *)igi_ptr((uintptr_t)(*destination)));
  alloc = Mem_Alloc(0x800,4);
  uintValue6 = 1;
  while( true ) {
    while (intValue3 = BitStream_ReadBit(((BitStream *)igi_ptr((uintptr_t)((input))))), intValue3 != 0) {
      uintValue1 = BitStream_ReadBits(((BitStream *)igi_ptr((uintptr_t)((input)))), (int)(8));
      *uintPtr7 = uintValue1;
      uintPtr7 = uintPtr7 + 1;
      *((uint8_t *)igi_ptr((uintptr_t)((uintValue6 + alloc)))) = uintValue1;
      uintValue6 = uintValue6 + 1 & 0x7ff;
    }
    intValue3 = BitStream_ReadBits(((BitStream *)igi_ptr((uintptr_t)((input)))), (int)(0xb));
    if (intValue3 == 0) break;
    intValue4 = BitStream_ReadBits(((BitStream *)igi_ptr((uintptr_t)((input)))), (int)(7));
    intValue5 = 0;
    uintPtr8 = uintPtr7;
    if (-1 < intValue4 + 2) {
      do {
        uintPtr7 = uintPtr8 + 1;
        uintValue1 = *((uint8_t *)igi_ptr((uintptr_t)((alloc + (intValue3 + intValue5 & 0x7ffU)))));
        *uintPtr8 = uintValue1;
        *((uint8_t *)igi_ptr((uintptr_t)((uintValue6 + alloc)))) = uintValue1;
        uintValue6 = uintValue6 + 1 & 0x7ff;
        intValue5 = intValue5 + 1;
        uintPtr8 = uintPtr7;
      } while (intValue5 <= intValue4 + 2);
    }
  }
  *destination = uintPtr7;
  Mem_Free(((void *)igi_ptr((uintptr_t)((alloc)))));
  return;

}
