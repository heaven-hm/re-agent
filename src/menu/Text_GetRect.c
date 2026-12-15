/*
 * Project I.G.I. (2000) - decompiled function 004B6F90
 *
 * Name      : Text_GetRect
 * Module    : menu
 * Signature : uint32_t Text_GetRect(int32_t arg1, float *arg2)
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

uint32_t Text_GetRect(int32_t arg1, float *arg2)
{
  int32_t iVal1;
  int32_t local_8;

  local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 4));
  *arg2 = (float)local_8;
  local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 8));
  arg2[1] = (float)local_8;
  iVal1 = Text_GetWidth(arg1);
  arg2[2] = (float)iVal1;
  iVal1 = Text_GetHeight(arg1);
  arg2[3] = (float)iVal1;
  return;
}
