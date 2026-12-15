/*
 * Project I.G.I. (2000) - decompiled function 0046B970
 *
 * Name      : ComputerTextItem_New
 * Module    : menu
 * Signature : int32_t ComputerTextItem_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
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

int32_t ComputerTextItem_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, int32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13)
{
  int32_t iVal1;
  int32_t iVal2;

  iVal1 = Task_New(arg1,globalData_005be2bc,0);
  MenuItem_Setup(iVal1,arg2,arg3,arg4,arg5,arg6,(int32_t)arg7,arg13);
  iVal2 = Text_New(arg10,arg8,arg9,arg11);
  *(int32_t *)(iVal1 + 0x78) = iVal2;
  *(uint32_t *)(iVal2 + 0x24) = *(uint32_t *)(iVal2 + 0x24) | 0x40000;
  *(uint32_t *)(*(int32_t *)(iVal1 + 0x78) + 0xc) = 0x44029eb8;
  *(uint32_t *)(iVal1 + 0x7c) = arg12;
  *(uint32_t *)(iVal1 + 0x80) = arg8;
  *(uint32_t *)(iVal1 + 0x84) = arg9;
  iVal2 = Text_GetWidth(*(uint32_t *)(iVal1 + 0x78));
  *(float *)(iVal1 + 0x88) = (float)iVal2;
  iVal2 = Text_GetHeight(*(uint32_t *)(iVal1 + 0x78));
  *(uint32_t *)(iVal1 + 100) = *(uint32_t *)(iVal1 + 0x88);
  *(int32_t *)(iVal1 + 0x74) = iVal1;
  *(uint32_t *)(iVal1 + 0x5c) = *(uint32_t *)(iVal1 + 0x80);
  *(float *)(iVal1 + 0x8c) = (float)iVal2;
  *(float *)(iVal1 + 0x68) = (float)iVal2;
  *(uint32_t *)(iVal1 + 0x60) = *(uint32_t *)(iVal1 + 0x84);
  return iVal1;
}
