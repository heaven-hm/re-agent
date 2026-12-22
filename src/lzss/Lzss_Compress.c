/*
 * Project I.G.I. (2000) - decompiled function 005302D0
 *
 * Name      : Lzss_Compress
 * Module    : lzss
 * Signature : void Lzss_Compress(void * dataPtr, int len, uint8_t ** src, BitStream * bitStream)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

void Lzss_Compress(void * dataPtr, int len, uint8_t ** src, BitStream * bitStream)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t length = (int32_t)(len);
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  uint32_t out = (uint32_t)igi_guest_addr((const void *)(bitStream));
  uint8_t uintValue1;
  int32_t intValue2;
  uint32_t alloc;
  int32_t alloc2;
  int32_t intValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint8_t * stackUintPtr_10;
  uint32_t stackUint_8;
  int32_t stackInt_4;

  stackUintPtr_10 = (uint8_t *)*source;
  alloc = Mem_Alloc(0x3006,4);
  alloc2 = Mem_Alloc(0x800,4);
  uintValue6 = 1;
  source = (uint32_t *)0x0;
  do {
    if (length == 0) break;
    length = length + -1;
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)source + 1 + alloc2)) = *stackUintPtr_10;
    stackUintPtr_10 = stackUintPtr_10 + 1;
    source = (uint32_t *)((int32_t)source + 1);
  } while ((int32_t)source < 0x82);
  Lzss_InitTree((LzssNode *)(uintptr_t)(alloc), (short)(1));
  intValue5 = 0;
  stackUint_8 = 0;
  intValue2 = stackInt_4;
joined_r0x00530346:
  stackInt_4 = intValue2;
  if ((int32_t)source < 1) {
    BitStream_WriteBit((BitStream *)(uintptr_t)(out), (int)(0));
    BitStream_WriteBits((BitStream *)(uintptr_t)(out), (uint32_t)(0), (int)(0xb));
    Mem_Free((void *)(uintptr_t)(alloc));
    Mem_Free((void *)(uintptr_t)(alloc2));
    return;
  }
  if ((int32_t)source < intValue5) {
    intValue5 = (int32_t)source;
  }
  if (2 < intValue5) goto label_00530385;
  BitStream_WriteBit((BitStream *)(uintptr_t)(out), (int)(1));
  BitStream_WriteBits((BitStream *)(uintptr_t)(out), (uint32_t)(*(uint8_t *)((int16_t)uintValue6 + alloc2)), (int)(8));
  intValue7 = 1;
  goto label_005303b4;
label_00530385:
  BitStream_WriteBit((BitStream *)(uintptr_t)(out), (int)(0));
  BitStream_WriteBits((BitStream *)(uintptr_t)(out), (uint32_t)((int32_t)(int16_t)stackUint_8), (int)(0xb));
  BitStream_WriteBits((BitStream *)(uintptr_t)(out), (uint32_t)(intValue5 + -3), (int)(7));
  intValue7 = intValue5;
  intValue2 = stackInt_4;
  if (0 < intValue5) {
label_005303b4:
    stackInt_4 = intValue7;
    do {
      Lzss_DeleteString((LzssNode *)(uintptr_t)(alloc), (short)(uintValue6 + 0x82 & 0x7ff));
      if (length == 0) {
        source = (uint32_t *)((int32_t)source + -1);
      }
      else {
        uintValue1 = *stackUintPtr_10;
        stackUintPtr_10 = stackUintPtr_10 + 1;
        length = length + -1;
        *(uint8_t *)((uintValue6 + 0x82 & 0x7ff) + alloc2) = uintValue1;
      }
      uintValue6 = uintValue6 + 1 & 0x7ff;
      if (source != (uint32_t *)0x0) {
        intValue5 = Lzss_AddString((LzssNode *)(uintptr_t)(alloc), (const uint8_t *)(uintptr_t)(alloc2), (short)(uintValue6), (short *)(uintptr_t)(&stackUint_8));
      }
      stackInt_4 = stackInt_4 + -1;
      intValue2 = 0;
    } while (stackInt_4 != 0);
  }
  goto joined_r0x00530346;

}
