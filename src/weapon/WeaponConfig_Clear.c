/*
 * Project I.G.I. (2000) - decompiled function 00407BB0
 *
 * Name      : WeaponConfig_Clear
 * Module    : weapon
 * Signature : uint32_t WeaponConfig_Clear(int32_t arg1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponConfig_Clear(int32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  uPtr2 = (uint32_t *)(arg1 + 0x20);
  for (iVal1 = 0x1ba; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = 0;
    uPtr2 = uPtr2 + 1;
  }
  *(uint8_t *)(arg1 + 0x6fc) = 1;
  *(uint32_t *)(arg1 + 0x20) = 0xffffffff;
  return;
}
