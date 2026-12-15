/*
 * Project I.G.I. (2000) - decompiled function 004A5980
 *
 * Name      : Crt_StringCompareInsensitive
 * Module    : core
 * Signature : int32_t Crt_StringCompareInsensitive(char * _Str1, char * _Str2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-crt-anchor (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Crt_StringCompareInsensitive(char * _Str1, char * _Str2)
{
  char charValue1;
  uint32_t uintValue2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint8_t byteValue5;
  char charValue6;
  int32_t intValue7;

  if (globalData_009361e4 == 0) {
    byteValue5 = 0xff;
    do {
      do {
        charValue6 = '\0';
        if (byteValue5 == 0) goto label_004a59ce;
        byteValue5 = *_Str2;
        _Str2 = _Str2 + 1;
        byteValue4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (byteValue4 == byteValue5);
      byteValue3 = byteValue5 + 0xbf + (-((uint8_t)(byteValue5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      byteValue4 = byteValue4 + 0xbf;
      byteValue5 = byteValue4 + (-(byteValue4 < 0x1a) & 0x20U) + 0x41;
    } while (byteValue5 == byteValue3);
    charValue6 = (byteValue5 < byteValue3) * -2 + '\x01';
label_004a59ce:
    intValue7 = (int32_t)charValue6;
  }
  else {
    intValue7 = 0xff;
    do {
      do {
        if ((char)intValue7 == '\0') {
          return intValue7;
        }
        charValue6 = *_Str2;
        intValue7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)intValue7 >> 8)) << 8) | ((uint64_t)(charValue6) & 0xFFULL)));
        _Str2 = _Str2 + 1;
        charValue1 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (charValue6 == charValue1);
      byteValue5 = Unresolved_004A9FC1(charValue1,intValue7);
      intValue7 = Unresolved_004A9FC1();
    } while (byteValue5 == (uint8_t)intValue7);
    uintValue2 = (uint32_t)(byteValue5 < (uint8_t)intValue7);
    intValue7 = (1 - uintValue2) - (uint32_t)(uintValue2 != 0);
  }
  return intValue7;
}
