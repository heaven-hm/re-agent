/*
 * Project I.G.I. (2000) - decompiled function 004E7710
 *
 * Name      : TextWin_Print
 * Module    : menu
 * Signature : void TextWin_Print(int32_t *parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TextWin_Print(int32_t *parameter1,char *parameter2)
{
  int32_t integerValue1;
  char characterValue2;
  bool byteValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;

  if (*parameter1 == 0) {
    return;
  }
  do {
    if (parameter2 == (char *)0x0) {
      return;
    }
    byteValue3 = false;
    integerValue5 = 0;
    characterValue2 = *parameter2;
    while (characterValue2 != '\0') {
      if (characterValue2 == '\n') {
        parameter2[integerValue5] = '\0';
        byteValue3 = true;
        break;
      }
      integerValue1 = integerValue5 + 1;
      integerValue5 = integerValue5 + 1;
      characterValue2 = parameter2[integerValue1];
    }
    Grid_Print(*parameter1,parameter2,parameter1[6],parameter1[7]);
    if (!byteValue3) {
      unsignedValue4 = 0xffffffff;
      break;
    }
    TextWin_NewLine(parameter1,1);
    parameter2 = parameter2 + integerValue5 + 1;
  } while( true );
  while( true ) {
    unsignedValue4 = unsignedValue4 - 1;
    characterValue2 = *parameter2;
    parameter2 = parameter2 + 1;
    if (characterValue2 == '\0') break;
    if (unsignedValue4 == 0) break;
  }
  TextWin_Advance(parameter1,~unsignedValue4 - 1);
  return;
}
