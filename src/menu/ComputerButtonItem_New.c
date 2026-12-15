/*
 * Project I.G.I. (2000) - decompiled function 0046B660
 *
 * Name      : ComputerButtonItem_New
 * Module    : menu
 * Signature : int32_t ComputerButtonItem_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, double arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, char *arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t ComputerButtonItem_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, double arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, char *arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16)
{
  uint32_t _arg7;
  char cVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t iVal6;
  char * cPtr7;

  iVal3 = Task_New(arg1,globalData_005be2b4,0);
  MenuItem_Setup(iVal3,arg2,arg3,arg4,arg5,arg6,(int32_t)arg7,arg16);
  *(uint8_t *)(iVal3 + 0x80) = arg10;
  *(uint32_t *)(iVal3 + 0x88) = arg13;
  *(uint32_t *)(iVal3 + 0x8c) = arg14;
  *(uint32_t *)(iVal3 + 0x90) = arg15;
  iVal4 = Sprite_Width(arg13);
  iVal5 = Sprite_Height(arg13);
  iVal6 = -1;
  cPtr7 = arg12;
  do {
    if (iVal6 == 0) break;
    iVal6 = iVal6 + -1;
    cVal1 = *cPtr7;
    cPtr7 = cPtr7 + 1;
  } while (cVal1 != '\0');
  if (iVal6 == -2) {
    fVal2 = 0.0;
    *(uint32_t *)(iVal3 + 0x84) = 0;
    _arg7 = 0.0;
  }
  else {
    iVal6 = Text_New(arg11,(float)iVal4 + arg8,arg9,arg12);
    *(int32_t *)(iVal3 + 0x84) = iVal6;
    *(uint32_t *)(iVal6 + 0x24) = *(uint32_t *)(iVal6 + 0x24) | 0x40000;
    *(uint32_t *)(*(int32_t *)(iVal3 + 0x84) + 0xc) = 0x44029eb8;
    iVal6 = Text_GetWidth(*(uint32_t *)(iVal3 + 0x84));
    _arg7 = (float)iVal6;
    iVal6 = Text_GetHeight(*(uint32_t *)(iVal3 + 0x84));
    fVal2 = (float)iVal6;
  }
  *(float *)(iVal3 + 0x78) = arg8;
  *(float *)(iVal3 + 0x5c) = arg8;
  *(float *)(iVal3 + 100) = _arg7 + (float)iVal4;
  *(uint32_t *)(iVal3 + 0x7c) = arg9;
  *(int32_t *)(iVal3 + 0x74) = iVal3;
  *(uint32_t *)(iVal3 + 0x60) = arg9;
  if (fVal2 < (float)iVal5) {
    fVal2 = (float)iVal5;
  }
  *(float *)(iVal3 + 0x68) = fVal2;
  return iVal3;
}
