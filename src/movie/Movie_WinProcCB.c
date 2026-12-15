/*
 * Project I.G.I. (2000) - decompiled function 00490530
 *
 * Name      : Movie_WinProcCB
 * Module    : movie
 * Signature : uint32_t Movie_WinProcCB(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_WinProcCB(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;

  if (parameter2 == 6) {
    if (((int16_t)parameter3 == 0) || (parameter3 >> 0x10 != 0)) {
      if (globalData_005c8e40 == 0) {
        globalData_005c8e40 = Timer_GetMs();
        return 1;
      }
    }
    else if (globalData_005c8e40 == 0) {
      return 1;
    }
    integerValue1 = Timer_GetMs();
    integerValue1 = integerValue1 - globalData_005c8e40;
    globalData_005c8e40 = 0;
    globalData_005c8e50 = globalData_005c8e50 + integerValue1;
  }
  return 1;
}
