/*
 * Project I.G.I. (2000) - decompiled function 004E7790
 *
 * Name      : TextWin_NewLine
 * Module    : menu
 * Signature : void TextWin_NewLine(int32_t *parameter1,int32_t parameter2)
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

void TextWin_NewLine(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;

  if (parameter2 != 0) {
    do {
      integerValue1 = parameter1[7];
      integerValue2 = integerValue1 + 1;
      parameter1[6] = 0;
      parameter1[7] = integerValue2;
      if (*(int16_t *)(*parameter1 + 6) <= integerValue2) {
        parameter1[7] = integerValue1;
        TextWin_Scroll(parameter1);
      }
      parameter2 = parameter2 + -1;
    } while (parameter2 != 0);
  }
  return;
}
