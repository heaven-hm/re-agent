/*
 * Project I.G.I. (2000) - decompiled function 005308B0
 *
 * Name      : BitStream_ReadBit
 * Module    : misc
 * Signature : int BitStream_ReadBit(BitStream * bitStream)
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

int BitStream_ReadBit(BitStream * bitStream)
{
  rt_native_method_enter(0x005308B0u, "BitStream_ReadBit", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(bitStream)));
  uint32_t * baseValue = (uint32_t *)igi_ptr((uintptr_t)(bitStream));
  uint8_t byteValue1;
  uint32_t uintValue2;

  uintValue2 = baseValue[1];
  if (uintValue2 == 0x80) {
    byteValue1 = *((uint8_t *)igi_ptr((uintptr_t)(*baseValue)));
    *baseValue = ((uint8_t *)igi_ptr((uintptr_t)(*baseValue))) + 1;
    baseValue[2] = (uint32_t)byteValue1;
  }
  baseValue[1] = (int32_t)uintValue2 >> 1;
  if ((int32_t)uintValue2 >> 1 == 0) {
    baseValue[1] = 0x80;
  }
  return (int)((baseValue[2] & (uintValue2)) != 0);

}
