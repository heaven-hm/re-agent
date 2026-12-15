/*
 * Project I.G.I. (2000) - decompiled function 004905A0
 *
 * Name      : Movie_Open
 * Module    : movie
 * Signature : uint32_t * Movie_Open(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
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

uint32_t * Movie_Open(uint32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;

  unsignedPointer3 = &globalData_005c8e48;
  for (integerValue2 = 0x454; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *unsignedPointer3 = 0;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  _globalData_005c8e60 = parameter3;
  globalData_005c8e40 = 0;
  characterValue1 = Movie_OpenFile(&globalData_005c8e48,parameter1);
  if (characterValue1 == '\0') {
    Display_CreateSurface();
    return (uint32_t *)0x0;
  }
  characterValue1 = Display_CouldnTReadPixelForm(&globalData_005c8e48);
  if (characterValue1 == '\0') {
    Display_CreateSurface(&globalData_005c8e48);
    return (uint32_t *)0x0;
  }
  if (parameter2 != 0) {
    characterValue1 = Movie_LoadSubtitles(&globalData_005c8e48,parameter1,parameter2);
    if (characterValue1 == '\0') {
      Display_CreateSurface(&globalData_005c8e48);
      return (uint32_t *)0x0;
    }
  }
  characterValue1 = Movie_OpenSound(&globalData_005c8e48,parameter1);
  if (characterValue1 == '\0') {
    Display_CreateSurface(&globalData_005c8e48);
    return (uint32_t *)0x0;
  }
  FX_FailedToRegisterWinp(DisplayRender_InvokeRestoreDevice);
  globalData_005c8e72 = 1;
  globalData_005c8e70 = 1;
  return &globalData_005c8e48;
}
