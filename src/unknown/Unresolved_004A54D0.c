/*
 * Project I.G.I. (2000) - decompiled function 004A54D0
 *
 * Name      : Unresolved_004A54D0
 * Module    : unknown
 * Signature : char * Unresolved_004A54D0(char *_Str, int32_t _Ch)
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

char * Unresolved_004A54D0(char *_Str, int32_t _Ch)
{
  char cVal1;
  int32_t iVal2;
  char * cPtr4;
  char * cPtr3;

  iVal2 = -1;
  do {
    cPtr4 = _Str;
    if (iVal2 == 0) break;
    iVal2 = iVal2 + -1;
    cPtr4 = _Str + 1;
    cVal1 = *_Str;
    _Str = cPtr4;
  } while (cVal1 != '\0');
  iVal2 = -(iVal2 + 1);
  cPtr4 = cPtr4 + -1;
  do {
    cPtr3 = cPtr4;
    if (iVal2 == 0) break;
    iVal2 = iVal2 + -1;
    cPtr3 = cPtr4 + -1;
    cVal1 = *cPtr4;
    cPtr4 = cPtr3;
  } while ((char)_Ch != cVal1);
  cPtr3 = cPtr3 + 1;
  if (*cPtr3 != (char)_Ch) {
    cPtr3 = (char *)0x0;
  }
  return cPtr3;
}
