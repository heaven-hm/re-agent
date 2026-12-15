/*
 * Project I.G.I. (2000) - decompiled function 004AAD10
 *
 * Name      : Unresolved_004AAD10
 * Module    : unknown
 * Signature : int32_t Unresolved_004AAD10(char *_Str1,char *_Str2,size_t _MaxCount)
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

int32_t Unresolved_004AAD10(char *_Str1,char *_Str2,size_t _MaxCount)
{
  char characterValue1;
  char characterValue2;
  size_t shortValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  char *codePointer6;
  char *codePointer7;

  unsignedValue5 = 0;
  if (_MaxCount != 0) {
    shortValue3 = _MaxCount;
    codePointer6 = _Str1;
    do {
      if (shortValue3 == 0) break;
      shortValue3 = shortValue3 - 1;
      characterValue1 = *codePointer6;
      codePointer6 = codePointer6 + 1;
    } while (characterValue1 != '\0');
    integerValue4 = _MaxCount - shortValue3;
    do {
      codePointer6 = _Str2;
      codePointer7 = _Str1;
      if (integerValue4 == 0) break;
      integerValue4 = integerValue4 + -1;
      codePointer7 = _Str1 + 1;
      codePointer6 = _Str2 + 1;
      characterValue2 = *_Str1;
      characterValue1 = *_Str2;
      _Str2 = codePointer6;
      _Str1 = codePointer7;
    } while (characterValue1 == characterValue2);
    unsignedValue5 = 0;
    if ((uint8_t)codePointer6[-1] <= (uint8_t)codePointer7[-1]) {
      if (codePointer6[-1] == codePointer7[-1]) {
        return 0;
      }
      unsignedValue5 = 0xfffffffe;
    }
    unsignedValue5 = ~unsignedValue5;
  }
  return unsignedValue5;
}
