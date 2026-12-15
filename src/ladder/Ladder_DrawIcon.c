/*
 * Project I.G.I. (2000) - decompiled function 004406D0
 *
 * Name      : Ladder_DrawIcon
 * Module    : ladder
 * Signature : uint32_t Ladder_DrawIcon(uint32_t length, int32_t * human)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ladder.h"

uint32_t Ladder_DrawIcon(uint32_t length, int32_t * human)
{
  int32_t intValue1;

  intValue1 = *human;
  Display_GetMode();
  Display_GetMode();
  StatusScreen_DrawActionIcon(intValue1,intValue1 + 0x494);
  return 0;
}
