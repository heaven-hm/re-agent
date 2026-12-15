/*
 * Project I.G.I. (2000) - decompiled function 004ACD10
 *
 * Name      : Unresolved_004ACD10
 * Module    : unknown
 * Signature : void * Unresolved_004ACD10(void *_Dst,int32_t _Val,size_t _Size)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void * Unresolved_004ACD10(void *_Dst,int32_t _Val,size_t _Size)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  size_t shortValue3;
  uint32_t *unsignedPointer4;

  if (_Size == 0) {
    return _Dst;
  }
  unsignedValue1 = _Val & 0xff;
  unsignedPointer4 = _Dst;
  if (3 < _Size) {
    unsignedValue2 = -(int32_t)_Dst & 3;
    shortValue3 = _Size;
    if (unsignedValue2 != 0) {
      shortValue3 = _Size - unsignedValue2;
      do {
        *(uint8_t *)unsignedPointer4 = (uint8_t)_Val;
        unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
        unsignedValue2 = unsignedValue2 - 1;
      } while (unsignedValue2 != 0);
    }
    unsignedValue1 = unsignedValue1 * 0x1010101;
    _Size = shortValue3 & 3;
    unsignedValue2 = shortValue3 >> 2;
    if (unsignedValue2 != 0) {
      for (; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
        *unsignedPointer4 = unsignedValue1;
        unsignedPointer4 = unsignedPointer4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)unsignedPointer4 = (char)unsignedValue1;
    unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}
