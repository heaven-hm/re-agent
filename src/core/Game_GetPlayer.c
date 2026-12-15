/*
 * Project I.G.I. (2000) - decompiled function 00416A70
 *
 * Name      : Game_GetPlayer
 * Module    : core
 * Signature : uint32_t Game_GetPlayer(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t Game_GetPlayer(int32_t arg1)
{
  uint32_t * uPtr1;
  uint32_t uVal2;

  uPtr1 = *(uint32_t **)(globalData_0057babc + 0xc0 + arg1 * 4);
  uVal2 = 0;
  if (uPtr1 != (uint32_t *)0x0) {
    uVal2 = *uPtr1;
  }
  return uVal2;
}
