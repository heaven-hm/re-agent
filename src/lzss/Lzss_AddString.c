/*
 * Project I.G.I. (2000) - decompiled function 00530630
 *
 * Name      : Lzss_AddString
 * Module    : lzss
 * Signature : int Lzss_AddString(LzssNode * lzssNode, const uint8_t * bytePtr, short int16Value, short * int16Ptr)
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

int Lzss_AddString(LzssNode * lzssNode, const uint8_t * bytePtr, short int16Value, short * int16Ptr)
{
  rt_native_method_enter(0x00530630u, "Lzss_AddString", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(lzssNode)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bytePtr)), (uint64_t)(uint32_t)(int16Value), (uint64_t)(uint32_t)igi_guest_addr((const void *)(int16Ptr)));
  int32_t tree = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lzssNode)))));
  int32_t window = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((bytePtr)))));
  uint32_t node = (uint32_t)(int16Value);
  int16_t * match = (int16_t *)igi_ptr((uintptr_t)(int16Ptr));
  int16_t shortValue1;
  uint32_t uintValue2;
  int16_t shortValue3;
  uint32_t uintValue4;
  int16_t * shortPtr5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  int32_t intValue8;
  int32_t stackInt_8;

  shortValue3 = (int16_t)node;
  if (shortValue3 == 0) {
    return (int)(0);
  }
  stackInt_8 = 0;
  shortValue1 = *((int16_t *)igi_ptr((uintptr_t)((tree + 0x3004))));
  do {
    intValue8 = 0;
    uintValue4 = (uint32_t)shortValue1;
    uintValue6 = (int32_t)shortValue3;
    do {
      uintValue7 = (uint32_t)*(uint8_t *)igi_ptr((uintptr_t)((uintValue4 & 0x7ff) + window));
      uintValue2 = (uint32_t)*(uint8_t *)igi_ptr((uintptr_t)((uintValue6 & 0x7ff) + window));
      if (uintValue2 != uintValue7) break;
      intValue8 = intValue8 + 1;
      uintValue4 = uintValue4 + 1;
      uintValue6 = uintValue6 + 1;
    } while (intValue8 < 0x82);
    if ((stackInt_8 <= intValue8) && (*match = shortValue1, stackInt_8 = intValue8, 0x81 < intValue8)) {
      Lzss_ReplaceNode(((LzssNode *)igi_ptr((uintptr_t)((tree)))), (short)(shortValue1), (short)(node));
      return (int)(intValue8);
    }
    if ((int32_t)(uintValue2 - uintValue7) < 0) {
      shortPtr5 = ((int16_t *)igi_ptr((uintptr_t)((tree + 2 + shortValue1 * 6))));
    }
    else {
      shortPtr5 = ((int16_t *)igi_ptr((uintptr_t)((tree + 4 + shortValue1 * 6))));
    }
    if (*shortPtr5 == 0) {
      *shortPtr5 = shortValue3;
      shortPtr5 = ((int16_t *)igi_ptr((uintptr_t)((tree + shortValue3 * 6))));
      *shortPtr5 = shortValue1;
      shortPtr5[2] = 0;
      shortPtr5[1] = 0;
      return (int)(stackInt_8);
    }
    shortValue1 = *shortPtr5;
  } while( true );

}
