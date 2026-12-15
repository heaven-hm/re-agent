/*
 * Project I.G.I. (2000) - decompiled function 00473330
 *
 * Name      : Dragunov_Config
 * Module    : dragunov
 * Signature : uint32_t Dragunov_Config(uint32_t arg1, uint32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

uint32_t Dragunov_Config(uint32_t arg1, uint32_t *arg2)
{
  int32_t iVal1;
  uint32_t uVal2;
  long double fVal3;

  *(uint32_t *)(arg2[1] + 0x668) = 0;
  *(uint32_t *)(arg2[1] + 0x664) = 0;
  if (*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) != 0) {
    Mem_Free(*(int32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)));
    *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = 0;
  }
  iVal1 = TagItem_Find(*arg2,string_Zoom_Min_FOV_degrees_00540418);
  if (iVal1 == 0) {
    iVal1 = TagItem_AddReal32(*arg2,string_Zoom_Min_FOV_degrees_00540418,0x40a00000);
  }
  fVal3 = (long double)fptan((long double)*(float *)(iVal1 + 0x124) * (long double)0.5 * (long double)0.017453292);
  uVal2 = Mem_Alloc(4,4);
  *(uint32_t *)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = uVal2;
  **(float **)(uintptr_t)(int64_t)((arg2[1] + 0x6e4)) = (float)fVal3;
  return;
}
