/*
 * Project I.G.I. (2000) - decompiled function 004B11A0
 *
 * Name      : QFile_DeviceIndex
 * Module    : misc
 * Signature : int32_t QFile_DeviceIndex(char *arg1)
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

int32_t QFile_DeviceIndex(char *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  char * _Str1;
  char * cPtr5;

  iVal4 = 1;
  _Str1 = &globalData_009437b8;
  do {
    if (*(int32_t *)(_Str1 + -0x24) != 0) {
      uVal3 = 0xffffffff;
      cPtr5 = _Str1;
      do {
        if (uVal3 == 0) break;
        uVal3 = uVal3 - 1;
        cVal1 = *cPtr5;
        cPtr5 = cPtr5 + 1;
      } while (cVal1 != '\0');
      iVal2 = Unresolved_004AAD10(_Str1,arg1,~uVal3 - 1);
      if (iVal2 == 0) {
        return iVal4;
      }
    }
    _Str1 = _Str1 + 0x8c;
    iVal4 = iVal4 + 1;
    if (0x9439e7 < (int32_t)_Str1) {
      return 0;
    }
  } while( true );
}
