/*
 * Project I.G.I. (2000) - decompiled function 004E7690
 *
 * Name      : TextWin_Draw
 * Module    : menu
 * Signature : void TextWin_Draw(int32_t *parameter1)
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

void TextWin_Draw(int32_t *parameter1)
{
  if ((parameter1[1] != 0) && (*parameter1 != 0)) {
    Grid_Draw(*parameter1,(float)parameter1[2],(float)parameter1[3],0x43000000,0x43000000,0x43000000,
              0x3f800000,0x3f800000,0,parameter1[8]);
  }
  return;
}
