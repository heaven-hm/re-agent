/*
 * Project I.G.I. (2000) - decompiled function 004905A0
 *
 * Name      : Movie_Open
 * Module    : movie
 * Signature : uint32_t * Movie_Open(uint32_t arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t * Movie_Open(uint32_t arg1, int32_t arg2, uint32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  uint32_t * uPtr3;

  uPtr3 = &globalData_005c8e48;
  for (iVal2 = 0x454; iVal2 != 0; iVal2 = iVal2 + -1) {
    *uPtr3 = 0;
    uPtr3 = uPtr3 + 1;
  }
  _globalData_005c8e60 = arg3;
  globalData_005c8e40 = 0;
  cVal1 = Movie_OpenFile(&globalData_005c8e48,arg1);
  if (cVal1 == '\0') {
    Display_CreateSurface();
    return (uint32_t *)0x0;
  }
  cVal1 = Display_CouldnTReadPixelForm(&globalData_005c8e48);
  if (cVal1 == '\0') {
    Display_CreateSurface(&globalData_005c8e48);
    return (uint32_t *)0x0;
  }
  if (arg2 != 0) {
    cVal1 = Movie_LoadSubtitles(&globalData_005c8e48,arg1,arg2);
    if (cVal1 == '\0') {
      Display_CreateSurface(&globalData_005c8e48);
      return (uint32_t *)0x0;
    }
  }
  cVal1 = Movie_OpenSound(&globalData_005c8e48,arg1);
  if (cVal1 == '\0') {
    Display_CreateSurface(&globalData_005c8e48);
    return (uint32_t *)0x0;
  }
  AppMain_AddWinProcCallback(Movie_WinProcCB);
  globalData_005c8e72 = 1;
  globalData_005c8e70 = 1;
  return &globalData_005c8e48;
}
