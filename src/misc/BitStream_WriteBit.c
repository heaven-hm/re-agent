/*
 * Project I.G.I. (2000) - decompiled function 00530810
 *
 * Name      : BitStream_WriteBit
 * Module    : misc
 * Signature : void BitStream_WriteBit(BitStream * bitStream, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void BitStream_WriteBit(BitStream * bitStream, int intValue)
{
  rt_native_method_enter(0x00530810u, "BitStream_WriteBit", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bitStream)), (uint64_t)(uint32_t)(intValue));
  int32_t * baseValue = (int32_t *)igi_ptr((uintptr_t)(bitStream));
  int32_t bit = (int32_t)(intValue);
  int32_t intValue1;

  if (bit != 0) {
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
  return;

}
