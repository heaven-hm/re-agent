/*
 * Project I.G.I. (2000) - decompiled function 004A54D0
 *
 * Name      : Crt_StringFindLastChar
 * Module    : core
 * Signature : char * Crt_StringFindLastChar(char * _Str, int32_t _Ch)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

char * Crt_StringFindLastChar(char * _Str, int32_t _Ch)
{
  char charValue1;
  int32_t intValue2;
  char * charPtr4;
  char * charPtr3;

  intValue2 = -1;
  do {
    charPtr4 = _Str;
    if (intValue2 == 0) break;
    intValue2 = intValue2 + -1;
    charPtr4 = _Str + 1;
    charValue1 = *_Str;
    _Str = charPtr4;
  } while (charValue1 != '\0');
  intValue2 = -(intValue2 + 1);
  charPtr4 = charPtr4 + -1;
  do {
    charPtr3 = charPtr4;
    if (intValue2 == 0) break;
    intValue2 = intValue2 + -1;
    charPtr3 = charPtr4 + -1;
    charValue1 = *charPtr4;
    charPtr4 = charPtr3;
  } while ((char)_Ch != charValue1);
  charPtr3 = charPtr3 + 1;
  if (*charPtr3 != (char)_Ch) {
    charPtr3 = (char *)0x0;
  }
  return charPtr3;
}
