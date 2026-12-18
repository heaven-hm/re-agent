/*
 * Project I.G.I. (2000) - decompiled function 004C01D0
 *
 * Name      : Lexer_IsInteger
 * Module    : script
 * Signature : int Lexer_IsInteger(Token * token)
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

int Lexer_IsInteger(Token * token)
{
  int32_t tok = (int32_t)igi_guest_addr((const void *)(token));
  char charValue1;
  char * charPtr2;

  charPtr2 = *((char **)igi_ptr((uintptr_t)((tok + 0x14))));
  charValue1 = *charPtr2;
  while( true ) {
    if (charValue1 == '\0') {
      return (int)(1);
    }
    if (((charValue1 == '.') || (charValue1 == 'e')) || (charValue1 == 'E')) break;
    charValue1 = charPtr2[1];
    charPtr2 = charPtr2 + 1;
  }
  return (int)(0);

}
