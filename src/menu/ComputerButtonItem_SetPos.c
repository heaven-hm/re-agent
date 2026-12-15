/*
 * Project I.G.I. (2000) - decompiled function 0046B7D0
 *
 * Name      : ComputerButtonItem_SetPos
 * Module    : menu
 * Signature : uint32_t ComputerButtonItem_SetPos(int32_t arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t ComputerButtonItem_SetPos(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
  *(uint32_t *)(arg1 + 0x78) = arg2;
  *(uint32_t *)(arg1 + 0x7c) = arg3;
  *(uint32_t *)(arg1 + 0x5c) = arg2;
  *(uint32_t *)(arg1 + 0x60) = arg3;
  return;
}
