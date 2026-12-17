/*
 * Project I.G.I. (2000) - decompiled function 004B11A0
 *
 * Name      : Device_Find
 * Module    : device
 * Signature : int32_t Device_Find(char * path)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

int32_t Device_Find(char * path)
{
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  char * _Str1;
  char * charPtr5;

  intValue4 = 1;
  _Str1 = &globalData_009437b8;
  do {
    if (*((int32_t *)igi_ptr((uintptr_t)((_Str1 + -0x24)))) != 0) {
      uintValue3 = 0xffffffff;
      charPtr5 = _Str1;
      do {
        if (uintValue3 == 0) break;
        uintValue3 = uintValue3 - 1;
        charValue1 = *charPtr5;
        charPtr5 = charPtr5 + 1;
      } while (charValue1 != '\0');
      intValue2 = Crt_StringCompareBounded(_Str1,path,~uintValue3 - 1);
      if (intValue2 == 0) {
        return intValue4;
      }
    }
    _Str1 = _Str1 + 0x8c;
    intValue4 = intValue4 + 1;
    if (0x9439e7 < (int32_t)_Str1) {
      return 0;
    }
  } while( true );
}
