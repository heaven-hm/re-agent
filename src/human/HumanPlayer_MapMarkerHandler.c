/*
 * Project I.G.I. (2000) - decompiled function 00413730
 *
 * Name      : HumanPlayer_MapMarkerHandler
 * Module    : human
 * Signature : uint32_t HumanPlayer_MapMarkerHandler(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_MapMarkerHandler(int32_t arg1, int32_t arg2)
{
  *(int32_t *)(arg2 + 0xc) = arg1 + 0x20;
  *(int32_t *)(arg2 + 0x10) = arg1 + 0x78;
  *(uint32_t *)(arg2 + 0x14) = *(uint32_t *)(arg1 + 0xa0);
  *(uint32_t *)(arg2 + 0x1c) = 2;
  *(uint32_t *)(arg2 + 0x20) = 3;
  ComputerObject_DrawMarker(arg2);
  return;
}
