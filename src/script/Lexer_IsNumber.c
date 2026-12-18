/*
 * Project I.G.I. (2000) - decompiled function 004C0170
 *
 * Name      : Lexer_IsNumber
 * Module    : script
 * Signature : int Lexer_IsNumber(Token * token)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

int Lexer_IsNumber(Token * token)
{
  int32_t tok = (int32_t)igi_guest_addr((const void *)(token));
  char charValue1;
  char charValue2;
  char * charPtr3;

  charPtr3 = *((char **)igi_ptr((uintptr_t)((tok + 0x14))));
  charValue1 = *charPtr3;
  if (('/' < charValue1) && (charValue1 < ':')) {
    return (int)(1);
  }
  if ((charValue1 == '$') &&
     ((((charValue2 = charPtr3[1], '/' < charValue2 && (charValue2 < ':')) || (('`' < charValue2 && (charValue2 < 'g')))) ||
      (('@' < charValue2 && (charValue2 < 'G')))))) {
    return (int)(1);
  }
  if (((charValue1 == '0') && (charPtr3[1] == 'x')) || (charPtr3[1] == 'X')) {
    return (int)(1);
  }
  return (int)(0);

}
