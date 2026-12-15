/*
 * Project I.G.I. (2000) - decompiled function 004AA682
 *
 * Name      : Unresolved_004AA682
 * Module    : unknown
 * Signature : void * Unresolved_004AA682(size_t _Size,int32_t _NhFlag)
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

void * Unresolved_004AA682(size_t _Size,int32_t _NhFlag)
{
  void *pointerValue1;
  int32_t integerValue2;

  if (_Size < 0xffffffe1) {
    do {
      pointerValue1 = (void *)Unresolved_004AA6AE(_Size);
      if (pointerValue1 != (void *)0x0) {
        return pointerValue1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      integerValue2 = Unresolved_004AD722(_Size);
    } while (integerValue2 != 0);
  }
  return (void *)0x0;
}
