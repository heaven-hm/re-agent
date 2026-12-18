/*
 * Project I.G.I. (2000) - decompiled function 00490530
 *
 * Name      : Movie_WinProcCB
 * Module    : movie
 * Signature : uint32_t Movie_WinProcCB(uint32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t Movie_WinProcCB(uint32_t param1, int32_t param2, uint32_t param3)
{
  rt_native_method_enter(0x00490530u, "Movie_WinProcCB", 3u, (uint64_t)(uint32_t)(param1), (uint64_t)(uint32_t)(param2), (uint64_t)(uint32_t)(param3));
  int32_t intValue1;

  if (param2 == 6) {
    if (((int16_t)param3 == 0) || (param3 >> 0x10 != 0)) {
      if (globalData_005c8e40 == 0) {
        globalData_005c8e40 = Timer_GetMs();
        return 1;
      }
    }
    else if (globalData_005c8e40 == 0) {
      return 1;
    }
    intValue1 = Timer_GetMs();
    intValue1 = intValue1 - globalData_005c8e40;
    globalData_005c8e40 = 0;
    globalData_005c8e50 = globalData_005c8e50 + intValue1;
  }
  return 1;
}
