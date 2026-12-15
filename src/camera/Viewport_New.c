/*
 * Project I.G.I. (2000) - decompiled function 004E8110
 *
 * Name      : Viewport_New
 * Module    : camera
 * Signature : int32_t Viewport_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Viewport_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
  uint32_t uVal1;
  int32_t iVal2;

  uVal1 = Viewport_GetType(0);
  iVal2 = Task_New(arg1,uVal1);
  *(uint32_t *)(iVal2 + 0xc0) = 1;
  *(uint32_t *)(iVal2 + 0xbc) = 1;
  *(uint32_t *)(iVal2 + 0xb0) = 0x1010101;
  *(uint32_t *)(iVal2 + 0xb4) = 0x1010101;
  *(uint8_t *)(iVal2 + 0xb8) = 1;
  ViewSlot_Alloc(iVal2 + 0xac);
  if (globalData_00a5ec60 == 0) {
    Debug_Log();
  }
  globalData_00a5ec60 = globalData_00a5ec60 + 1;
  *(uint32_t *)(iVal2 + 0x24) = arg3;
  *(uint32_t *)(iVal2 + 0x20) = arg2;
  *(uint32_t *)(iVal2 + 0xa0) = arg9;
  *(uint32_t *)(iVal2 + 0x28) = arg4;
  *(uint32_t *)(iVal2 + 0x2c) = arg5;
  *(uint32_t *)(iVal2 + 0x30) = arg12;
  *(uint32_t *)(iVal2 + 0xa4) = arg10;
  *(uint32_t *)(iVal2 + 0xa8) = arg11;
  *(uint32_t *)(iVal2 + 0x4c) = arg6;
  *(uint32_t *)(iVal2 + 0x50) = arg7;
  Scene_Init(iVal2 + 0x54,0x100);
  uVal1 = SortRender_NewList(5000);
  *(uint32_t *)(iVal2 + 0xc4) = uVal1;
  return iVal2;
}
