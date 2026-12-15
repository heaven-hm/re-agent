/*
 * Project I.G.I. (2000) - decompiled function 0041E990
 *
 * Name      : ListBox_Clear
 * Module    : menu
 * Signature : uint32_t ListBox_Clear(int32_t arg1)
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

uint32_t ListBox_Clear(int32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;

  iVal2 = 0x40;
  uPtr1 = (uint32_t *)(arg1 + 0xe0);
  do {
    *(uint8_t *)(uPtr1 + 1) = 0;
    *uPtr1 = 0;
    uPtr1 = uPtr1 + 0xb;
    iVal2 = iVal2 + -1;
  } while (iVal2 != 0);
  *(uint32_t *)(arg1 + 0xbe0) = 0;
  *(uint32_t *)(arg1 + 0xbe4) = 0;
  *(uint32_t *)(arg1 + 0xbe8) = 0;
  return;
}
