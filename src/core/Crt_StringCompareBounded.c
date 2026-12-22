/*
 * Project I.G.I. (2000) - decompiled function 004AAD10
 *
 * Name      : Crt_StringCompareBounded
 * Module    : core
 * Signature : int32_t Crt_StringCompareBounded(char * _Str1, char * _Str2, size_t _MaxCount)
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

int32_t Crt_StringCompareBounded(char * _Str1, char * _Str2, size_t _MaxCount)
{
  char charValue1;
  char charValue2;
  size_t shortValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  uintValue5 = 0;
  if (_MaxCount != 0) {
    shortValue3 = _MaxCount;
    charPtr6 = _Str1;
    do {
      if (shortValue3 == 0) break;
      shortValue3 = shortValue3 - 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr6 + 1;
    } while (charValue1 != '\0');
    intValue4 = _MaxCount - shortValue3;
    do {
      charPtr6 = _Str2;
      charPtr7 = _Str1;
      if (intValue4 == 0) break;
      intValue4 = intValue4 + -1;
      charPtr7 = _Str1 + 1;
      charPtr6 = _Str2 + 1;
      charValue2 = *_Str1;
      charValue1 = *_Str2;
      _Str2 = charPtr6;
      _Str1 = charPtr7;
    } while (charValue1 == charValue2);
    uintValue5 = 0;
    if ((uint8_t)charPtr6[-1] <= (uint8_t)charPtr7[-1]) {
      if (charPtr6[-1] == charPtr7[-1]) {
        return 0;
      }
      uintValue5 = 0xfffffffe;
    }
    uintValue5 = ~uintValue5;
  }
  return uintValue5;
}
