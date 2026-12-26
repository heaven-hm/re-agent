/*
 * Project I.G.I. (2000) - decompiled function 00530850
 *
 * Name      : BitStream_WriteBits
 * Module    : misc
 * Signature : void BitStream_WriteBits(BitStream * bitStream, uint32_t uintValue, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void BitStream_WriteBits(BitStream * bitStream, uint32_t uintValue, int intValue)
{
  rt_native_method_enter(0x00530850u, "BitStream_WriteBits", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bitStream)), (uint64_t)(uint32_t)(uintValue), (uint64_t)(uint32_t)(intValue));
  int32_t * baseValue = (int32_t *)igi_ptr((uintptr_t)(bitStream));
  uint32_t value = (uint32_t)(uintValue);
  int32_t count = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t uintValue2;

  for (uintValue2 = 1 << (count - 1U & 0x1f); uintValue2 != 0; uintValue2 = uintValue2 >> 1) {
    if ((value & (uintValue2)) != 0) {
      baseValue[2] = baseValue[2] | baseValue[1];
    }
    intValue1 = baseValue[1];
    baseValue[1] = intValue1 >> 1;
    if (intValue1 >> 1 == 0) {
      *((char *)igi_ptr((uintptr_t)(*baseValue))) = (char)baseValue[2];
      baseValue[2] = 0;
      *baseValue = *baseValue + 1;
      baseValue[1] = 0x80;
    }
  }
  return;

}
