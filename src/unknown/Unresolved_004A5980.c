/*
 * Project I.G.I. (2000) - decompiled function 004A5980
 *
 * Name      : Unresolved_004A5980
 * Module    : unknown
 * Signature : int32_t Unresolved_004A5980(char *_Str1, char *_Str2)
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

int32_t Unresolved_004A5980(char *_Str1, char *_Str2)
{
  char cVal1;
  uint32_t uVal2;
  uint8_t bVal3;
  uint8_t bVal4;
  uint8_t bVal5;
  char cVal6;
  int32_t iVal7;

  if (globalData_009361e4 == 0) {
    bVal5 = 0xff;
    do {
      do {
        cVal6 = '\0';
        if (bVal5 == 0) goto label_004a59ce;
        bVal5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVal4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVal4 == bVal5);
      bVal3 = bVal5 + 0xbf + (-((uint8_t)(bVal5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVal4 = bVal4 + 0xbf;
      bVal5 = bVal4 + (-(bVal4 < 0x1a) & 0x20U) + 0x41;
    } while (bVal5 == bVal3);
    cVal6 = (bVal5 < bVal3) * -2 + '\x01';
label_004a59ce:
    iVal7 = (int32_t)cVal6;
  }
  else {
    iVal7 = 0xff;
    do {
      do {
        if ((char)iVal7 == '\0') {
          return iVal7;
        }
        cVal6 = *_Str2;
        iVal7 = ((uint32_t)(((uint64_t)((int3)((uint32_t)iVal7 >> 8)) << 8) | ((uint64_t)(cVal6) & 0xFFULL)));
        _Str2 = _Str2 + 1;
        cVal1 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (cVal6 == cVal1);
      bVal5 = Unresolved_004A9FC1(cVal1,iVal7);
      iVal7 = Unresolved_004A9FC1();
    } while (bVal5 == (uint8_t)iVal7);
    uVal2 = (uint32_t)(bVal5 < (uint8_t)iVal7);
    iVal7 = (1 - uVal2) - (uint32_t)(uVal2 != 0);
  }
  return iVal7;
}
