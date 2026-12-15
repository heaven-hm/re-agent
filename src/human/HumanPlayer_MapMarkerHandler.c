/*
 * Project I.G.I. (2000) - decompiled function 00413730
 *
 * Name      : HumanPlayer_MapMarkerHandler
 * Module    : human
 * Signature : void HumanPlayer_MapMarkerHandler(int32_t parameter1,int32_t parameter2)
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

void HumanPlayer_MapMarkerHandler(int32_t parameter1,int32_t parameter2)
{
  *(int32_t *)(parameter2 + 0xc) = parameter1 + 0x20;
  *(int32_t *)(parameter2 + 0x10) = parameter1 + 0x78;
  *(uint32_t *)(parameter2 + 0x14) = *(uint32_t *)(parameter1 + 0xa0);
  *(uint32_t *)(parameter2 + 0x1c) = 2;
  *(uint32_t *)(parameter2 + 0x20) = 3;
  ComputerObject_DrawMarker(parameter2);
  return;
}
