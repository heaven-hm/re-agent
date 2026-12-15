/*
 * Project I.G.I. (2000) - decompiled function 004A2910
 *
 * Name      : HandiCamFilter_New
 * Module    : handicamfilter
 * Signature : int32_t HandiCamFilter_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

int32_t HandiCamFilter_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;

  cVal1 = Mem_GetMode();
  if (cVal1 == '\0') {
    Mem_SetDefaultMode();
  }
  iVal2 = Task_New(arg1,globalData_00543d58,0);
  *(uint32_t *)(iVal2 + 0x20) = arg2;
  *(uint32_t *)(iVal2 + 0x24) = arg3;
  *(uint32_t *)(iVal2 + 0x28) = arg4;
  *(uint32_t *)(iVal2 + 0x2c) = arg5;
  *(uint32_t *)(iVal2 + 0x4c) = 0;
  uVal3 = Timer_GetMs();
  *(uint32_t *)(iVal2 + 0x50) = uVal3;
  *(uint32_t *)(iVal2 + 0x30) = 0;
  uVal3 = Sprite_New(globalData_00936024);
  *(uint32_t *)(iVal2 + 0x30) = uVal3;
  Sprite_Load(iVal2 + 0x34,globalData_00936020);
  if (cVal1 == '\0') {
    Mem_ClearMode();
  }
  return iVal2;
}
