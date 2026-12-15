/*
 * Project I.G.I. (2000) - decompiled function 00443EA0
 *
 * Name      : Terminal_SetHacked
 * Module    : terminal
 * Signature : void Terminal_SetHacked(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "terminal.h"

void Terminal_SetHacked(int32_t parameter1)
{
  *(uint8_t *)(parameter1 + 0x241) = 1;
  *(uint8_t *)(parameter1 + 0x242) = 1;
  *(uint32_t *)(parameter1 + 0x244) = *(uint32_t *)(globalData_00bc2360 + 0x68);
  return;
}
