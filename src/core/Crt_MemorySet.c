/*
 * Project I.G.I. (2000) - decompiled function 004ACD10
 *
 * Name      : Crt_MemorySet
 * Module    : core
 * Signature : void * Crt_MemorySet(void * _Dst, int32_t _Val, size_t _Size)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-crt-anchor (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void * Crt_MemorySet(void * _Dst, int32_t _Val, size_t _Size)
{
  uint32_t entryOffset;
  uint32_t uintValue2;
  size_t shortValue3;
  uint32_t * uintPtr4;

  if (_Size == 0) {
    return _Dst;
  }
  entryOffset = _Val & 0xff;
  uintPtr4 = _Dst;
  if (3 < _Size) {
    uintValue2 = -(int32_t)_Dst & 3;
    shortValue3 = _Size;
    if (uintValue2 != 0) {
      shortValue3 = _Size - uintValue2;
      do {
        *(uint8_t *)uintPtr4 = (uint8_t)_Val;
        uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
        uintValue2 = uintValue2 - 1;
      } while (uintValue2 != 0);
    }
    entryOffset = entryOffset * 0x1010101;
    _Size = shortValue3 & 3;
    uintValue2 = shortValue3 >> 2;
    if (uintValue2 != 0) {
      for (; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
        *uintPtr4 = entryOffset;
        uintPtr4 = uintPtr4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)uintPtr4 = (char)entryOffset;
    uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}
