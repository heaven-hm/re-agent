/*
 * Project I.G.I. (2000) - decompiled function 004AAD10
 *
 * Name      : Unresolved_004AAD10
 * Module    : unknown
 * Signature : int32_t Unresolved_004AAD10(char *_Str1, char *_Str2, size_t _MaxCount)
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

int32_t Unresolved_004AAD10(char *_Str1, char *_Str2, size_t _MaxCount)
{
  char cVal1;
  char cVal2;
  size_t sVal3;
  int32_t iVal4;
  uint32_t uVal5;
  char * cPtr6;
  char * cPtr7;

  uVal5 = 0;
  if (_MaxCount != 0) {
    sVal3 = _MaxCount;
    cPtr6 = _Str1;
    do {
      if (sVal3 == 0) break;
      sVal3 = sVal3 - 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr6 + 1;
    } while (cVal1 != '\0');
    iVal4 = _MaxCount - sVal3;
    do {
      cPtr6 = _Str2;
      cPtr7 = _Str1;
      if (iVal4 == 0) break;
      iVal4 = iVal4 + -1;
      cPtr7 = _Str1 + 1;
      cPtr6 = _Str2 + 1;
      cVal2 = *_Str1;
      cVal1 = *_Str2;
      _Str2 = cPtr6;
      _Str1 = cPtr7;
    } while (cVal1 == cVal2);
    uVal5 = 0;
    if ((uint8_t)cPtr6[-1] <= (uint8_t)cPtr7[-1]) {
      if (cPtr6[-1] == cPtr7[-1]) {
        return 0;
      }
      uVal5 = 0xfffffffe;
    }
    uVal5 = ~uVal5;
  }
  return uVal5;
}
