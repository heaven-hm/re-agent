/*
 * Project I.G.I. (2000) - decompiled function 004B11A0
 *
 * Name      : QFile_DeviceIndex
 * Module    : misc
 * Signature : int32_t QFile_DeviceIndex(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t QFile_DeviceIndex(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  char *_Str1;
  char *codePointer5;

  integerValue4 = 1;
  _Str1 = &globalData_009437b8;
  do {
    if (*(int32_t *)(_Str1 + -0x24) != 0) {
      unsignedValue3 = 0xffffffff;
      codePointer5 = _Str1;
      do {
        if (unsignedValue3 == 0) break;
        unsignedValue3 = unsignedValue3 - 1;
        characterValue1 = *codePointer5;
        codePointer5 = codePointer5 + 1;
      } while (characterValue1 != '\0');
      integerValue2 = Unresolved_004AAD10(_Str1,parameter1,~unsignedValue3 - 1);
      if (integerValue2 == 0) {
        return integerValue4;
      }
    }
    _Str1 = _Str1 + 0x8c;
    integerValue4 = integerValue4 + 1;
    if (0x9439e7 < (int32_t)_Str1) {
      return 0;
    }
  } while( true );
}
