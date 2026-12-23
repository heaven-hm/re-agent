/*
 * Project I.G.I. (2000) - decompiled function 004AD0D4
 *
 * Name      : Unresolved_004AD0D4
 * Module    : unknown
 * Signature : int32_t Unresolved_004AD0D4(LPSTR param1, int32_t param2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004AD0D4(LPSTR param1, int32_t param2)
{
  LPSTR lpMultiByteStr;
  int32_t intValue1;

  lpMultiByteStr = param1;
  if (param1 == (LPSTR)0x0) {
    return 0;
  }
  if (globalData_009361e4 == 0) {
    if ((uint16_t)param2 < 0x100) {
      *param1 = (CHAR)param2;
      return 1;
    }
  }
  else {
    param1 = (LPSTR)0x0;
    intValue1 = WideCharToMultiByte(globalData_009361f4,0x220,&param2,1,lpMultiByteStr,globalData_0054427c,
                                (LPCSTR)0x0,(LPBOOL)&param1);
    if ((intValue1 != 0) && (param1 == (LPSTR)0x0)) {
      return intValue1;
    }
  }
  _globalData_00936064 = 0x2a;
  return -1;
}
