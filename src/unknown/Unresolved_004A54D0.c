/*
 * Project I.G.I. (2000) - decompiled function 004A54D0
 *
 * Name      : Unresolved_004A54D0
 * Module    : unknown
 * Signature : char * Unresolved_004A54D0(char *_Str,int32_t _Ch)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

char * Unresolved_004A54D0(char *_Str,int32_t _Ch)
{
  char characterValue1;
  int32_t integerValue2;
  char *codePointer4;
  char *codePointer3;

  integerValue2 = -1;
  do {
    codePointer4 = _Str;
    if (integerValue2 == 0) break;
    integerValue2 = integerValue2 + -1;
    codePointer4 = _Str + 1;
    characterValue1 = *_Str;
    _Str = codePointer4;
  } while (characterValue1 != '\0');
  integerValue2 = -(integerValue2 + 1);
  codePointer4 = codePointer4 + -1;
  do {
    codePointer3 = codePointer4;
    if (integerValue2 == 0) break;
    integerValue2 = integerValue2 + -1;
    codePointer3 = codePointer4 + -1;
    characterValue1 = *codePointer4;
    codePointer4 = codePointer3;
  } while ((char)_Ch != characterValue1);
  codePointer3 = codePointer3 + 1;
  if (*codePointer3 != (char)_Ch) {
    codePointer3 = (char *)0x0;
  }
  return codePointer3;
}
