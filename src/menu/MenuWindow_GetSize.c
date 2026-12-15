/*
 * Project I.G.I. (2000) - decompiled function 00424400
 *
 * Name      : MenuWindow_GetSize
 * Module    : menu
 * Signature : uint32_t MenuWindow_GetSize(int32_t arg1, uint8_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuWindow_GetSize(int32_t arg1, uint8_t *arg2)
{
  *arg2 = 1;
  *(uint32_t *)(arg2 + 4) = *(uint32_t *)(arg1 + 0x28);
  *(uint32_t *)(arg2 + 8) = *(uint32_t *)(arg1 + 0x2c);
  return;
}
