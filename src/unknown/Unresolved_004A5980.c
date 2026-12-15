/*
 * Project I.G.I. (2000) - decompiled function 004A5980
 *
 * Name      : Unresolved_004A5980
 * Module    : unknown
 * Signature : int32_t Unresolved_004A5980(char *_Str1,char *_Str2)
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

int32_t Unresolved_004A5980(char *_Str1,char *_Str2)
{
  char characterValue1;
  uint32_t unsignedValue2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  uint8_t byteValue5;
  char characterValue6;
  int32_t integerValue7;

  if (globalData_009361e4 == 0) {
    byteValue5 = 0xff;
    do {
      do {
        characterValue6 = '\0';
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
    characterValue6 = (byteValue5 < byteValue3) * -2 + '\x01';
label_004a59ce:
    integerValue7 = (int32_t)characterValue6;
  }
  else {
    integerValue7 = 0xff;
    do {
      do {
        if ((char)integerValue7 == '\0') {
          return integerValue7;
        }
        characterValue6 = *_Str2;
        integerValue7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)integerValue7 >> 8)) << 8) | ((uint64_t)(characterValue6) & 0xFFULL)));
        _Str2 = _Str2 + 1;
        characterValue1 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (characterValue6 == characterValue1);
      byteValue5 = Unresolved_004A9FC1(characterValue1,integerValue7);
      integerValue7 = Unresolved_004A9FC1();
    } while (byteValue5 == (uint8_t)integerValue7);
    unsignedValue2 = (uint32_t)(byteValue5 < (uint8_t)integerValue7);
    integerValue7 = (1 - unsignedValue2) - (uint32_t)(unsignedValue2 != 0);
  }
  return integerValue7;
}
