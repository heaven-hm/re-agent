/*
 * Project I.G.I. (2000) - decompiled function 00505C10
 *
 * Name      : MenuItem_Setup
 * Module    : menu
 * Signature : uint32_t MenuItem_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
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

uint32_t MenuItem_Setup(int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
  *(uint32_t *)(arg1 + 0x38) = arg2;
  *(uint32_t *)(arg1 + 0x40) = arg4;
  *(uint32_t *)(arg1 + 0x3c) = arg3;
  *(uint32_t *)(arg1 + 0x48) = arg6;
  *(uint32_t *)(arg1 + 0x44) = arg5;
  *(uint8_t *)(arg1 + 0x4e) = 0;
  *(uint8_t *)(arg1 + 0x4d) = 0;
  *(uint8_t *)(arg1 + 0x4c) = arg7;
  *(uint32_t *)(arg1 + 0x50) = arg8;
  return;
}
