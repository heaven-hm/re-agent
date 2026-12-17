/*
 * Project I.G.I. (2000) - decompiled function 004905A0
 *
 * Name      : Movie_Open
 * Module    : movie
 * Signature : uint32_t * Movie_Open(uint32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

uint32_t * Movie_Open(uint32_t param1, int32_t param2, uint32_t param3)
{
  char openFile;
  int32_t intValue2;
  uint32_t * uintPtr3;

  uintPtr3 = &globalData_005c8e48;
  for (intValue2 = 0x454; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr3 = 0;
    uintPtr3 = uintPtr3 + 1;
  }
  _globalData_005c8e60 = param3;
  globalData_005c8e40 = 0;
  openFile = Movie_OpenFile(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))), ((const char *)igi_ptr((uintptr_t)((param1)))));
  if (openFile == '\0') {
    Movie_Close(((Movie *)igi_ptr((uintptr_t)(((Movie *)0)))));
    return (uint32_t *)0x0;
  }
  openFile = Movie_InitVideo(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))));
  if (openFile == '\0') {
    Movie_Close(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))));
    return (uint32_t *)0x0;
  }
  if (param2 != 0) {
    openFile = Movie_LoadSubtitles(&globalData_005c8e48,param1,((void *)igi_ptr((uintptr_t)(param2))));
    if (openFile == '\0') {
      Movie_Close(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))));
      return (uint32_t *)0x0;
    }
  }
  openFile = Movie_OpenSound(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))), ((const char *)igi_ptr((uintptr_t)((param1)))));
  if (openFile == '\0') {
    Movie_Close(((Movie *)igi_ptr((uintptr_t)((&globalData_005c8e48)))));
    return (uint32_t *)0x0;
  }
  AppMain_AddWinProcCallback(Movie_WinProcCB);
  globalData_005c8e72 = 1;
  globalData_005c8e70 = 1;
  return &globalData_005c8e48;
}
