/*
 * Project I.G.I. (2000) - decompiled function 004A6612
 *
 * Name      : Unresolved_004A6612
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6612(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A6612(uint32_t * param1)
{
  int32_t intValue1;
  HMODULE moduleHandle;

  *param1 = 0;
  moduleHandle = GetModuleHandleA((LPCSTR)0x0);
  if (((int16_t)moduleHandle->unused == 0x5a4d) && (intValue1 = moduleHandle[0xf].unused, intValue1 != 0)) {
    *(uint8_t *)param1 = *(uint8_t *)((int32_t)&moduleHandle[6].unused + intValue1 + 2);
    *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 1)) = *(uint8_t *)((int32_t)&moduleHandle[6].unused + intValue1 + 3);
  }
  return 0;
}
