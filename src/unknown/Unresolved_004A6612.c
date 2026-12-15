/*
 * Project I.G.I. (2000) - decompiled function 004A6612
 *
 * Name      : Unresolved_004A6612
 * Module    : unknown
 * Signature : void Unresolved_004A6612(uint32_t *parameter1)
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

void Unresolved_004A6612(uint32_t *parameter1)
{
  int32_t integerValue1;
  HMODULE pHVar2;

  *parameter1 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if (((int16_t)pHVar2->unused == 0x5a4d) && (integerValue1 = pHVar2[0xf].unused, integerValue1 != 0)) {
    *(uint8_t *)parameter1 = *(uint8_t *)((int32_t)&pHVar2[6].unused + integerValue1 + 2);
    *(uint8_t *)((int32_t)parameter1 + 1) = *(uint8_t *)((int32_t)&pHVar2[6].unused + integerValue1 + 3);
  }
  return;
}
