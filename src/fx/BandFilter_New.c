/*
 * Project I.G.I. (2000) - decompiled function 004A2490
 *
 * Name      : BandFilter_New
 * Module    : fx
 * Signature : int32_t BandFilter_New(uint32_t arg1, uint32_t arg2, double arg3, double arg4, double arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

int32_t BandFilter_New(uint32_t arg1, uint32_t arg2, double arg3, double arg4, double arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;

  iVal2 = Task_New(arg1,globalData_00543d50,0);
  *(uint32_t *)(iVal2 + 0x20) = arg2;
  *(uint32_t *)(iVal2 + 0x24) = 0;
  *(uint32_t *)(iVal2 + 0x28) = arg8;
  Texture_Alloc(iVal2 + 0x2c,0,0x40,0x10,0x10,3,0,0);
  *(uint32_t *)(iVal2 + 0x58) = arg7;
  *(uint32_t *)(iVal2 + 0x5c) = arg7;
  *(uint32_t *)(iVal2 + 0x50) = 0;
  *(uint32_t *)(iVal2 + 0x54) = arg6;
  if (0.0 <= arg3) {
    if (1.0 < arg3) {
      arg3 = 1.0;
    }
  }
  else {
    arg3 = 0.0;
  }
  if (0.0 <= arg4) {
    if (1.0 < arg4) {
      arg4 = 1.0;
    }
  }
  else {
    arg4 = 0.0;
  }
  if (0.0 <= arg5) {
    if (1.0 < arg5) {
      arg5 = 1.0;
    }
  }
  else {
    arg5 = 0.0;
  }
  *(float *)(iVal2 + 0x6c) = arg5;
  *(float *)(iVal2 + 100) = arg3;
  *(float *)(iVal2 + 0x68) = arg4;
  *(uint32_t *)(iVal2 + 0x60) = globalData_00543d54;
  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
  }
  *(uint32_t *)(iVal2 + 0x70) = 0;
  uVal3 = Sprite_New(globalData_00935c04);
  *(uint32_t *)(iVal2 + 0x70) = uVal3;
  if (cVal1 == '\0') {
    Mem_ClearMode();
  }
  return iVal2;
}
