/*
 * Project I.G.I. (2000) - decompiled function 005308F0
 *
 * Name      : BitStream_ReadBits
 * Module    : misc
 * Signature : uint32_t BitStream_ReadBits(BitStream * bitStream, int intValue)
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

uint32_t BitStream_ReadBits(BitStream * bitStream, int intValue)
{
  rt_native_method_enter(0x005308F0u, "BitStream_ReadBits", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bitStream)), (uint64_t)(uint32_t)(intValue));
  uint32_t * baseValue = (uint32_t *)igi_ptr((uintptr_t)(bitStream));
  int32_t count = (int32_t)(intValue);
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;

  uintValue2 = 0;
  uintValue3 = 1 << (count - 1U & 0x1f);
  if (uintValue3 == 0) {
    return (uint32_t)(0);
  }
  do {
    uintValue1 = baseValue[1];
    if (uintValue1 == 0x80) {
      baseValue[2] = (uint32_t)*((uint8_t *)igi_ptr((uintptr_t)(*baseValue)));
      *baseValue = ((uint8_t *)igi_ptr((uintptr_t)(*baseValue))) + 1;
    }
    if ((baseValue[2] & (uintValue1)) != 0) {
      uintValue2 = uintValue2 | uintValue3;
    }
    uintValue3 = uintValue3 >> 1;
    baseValue[1] = (int32_t)uintValue1 >> 1;
    if ((int32_t)uintValue1 >> 1 == 0) {
      baseValue[1] = 0x80;
    }
  } while (uintValue3 != 0);
  return (uint32_t)(uintValue2);

}
