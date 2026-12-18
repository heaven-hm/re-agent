/*
 * Project I.G.I. (2000) - decompiled function 004E7690
 *
 * Name      : TextWin_Draw
 * Module    : menu
 * Signature : void TextWin_Draw(TextWin * textWin)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextWin_Draw(TextWin * textWin)
{
  int32_t * weight = (int32_t *)igi_ptr((uintptr_t)(textWin));
  if ((weight[1] != 0) && (*weight != 0)) {
    Grid_Draw((Grid *)(uintptr_t)(*weight), (float)((float)weight[2]), (float)((float)weight[3]), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(0x3f800000), (unsigned int)(0), (int)(weight[8]));
  }
  return;

}
