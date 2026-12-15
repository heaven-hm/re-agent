/*
 * Project I.G.I. (2000) - decompiled function 004ACD10
 *
 * Name      : Unresolved_004ACD10
 * Module    : unknown
 * Signature : void * Unresolved_004ACD10(void *_Dst, int32_t _Val, size_t _Size)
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

void * Unresolved_004ACD10(void *_Dst, int32_t _Val, size_t _Size)
{
  uint32_t uVal1;
  uint32_t uVal2;
  size_t sVal3;
  uint32_t * uPtr4;

  if (_Size == 0) {
    return _Dst;
  }
  uVal1 = _Val & 0xff;
  uPtr4 = _Dst;
  if (3 < _Size) {
    uVal2 = -(int32_t)_Dst & 3;
    sVal3 = _Size;
    if (uVal2 != 0) {
      sVal3 = _Size - uVal2;
      do {
        *(uint8_t *)uPtr4 = (uint8_t)_Val;
        uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
        uVal2 = uVal2 - 1;
      } while (uVal2 != 0);
    }
    uVal1 = uVal1 * 0x1010101;
    _Size = sVal3 & 3;
    uVal2 = sVal3 >> 2;
    if (uVal2 != 0) {
      for (; uVal2 != 0; uVal2 = uVal2 - 1) {
        *uPtr4 = uVal1;
        uPtr4 = uPtr4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)uPtr4 = (char)uVal1;
    uPtr4 = (uint32_t *)((int32_t)uPtr4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}
