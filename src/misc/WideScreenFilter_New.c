/*
 * Project I.G.I. (2000) - decompiled function 004A2430
 *
 * Name      : WideScreenFilter_New
 * Module    : misc
 * Signature : uint32_t WideScreenFilter_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t WideScreenFilter_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10)
{
  int32_t iVal1;

  iVal1 = Task_New(arg1,globalData_00543d4e,0);
  *(uint32_t *)(iVal1 + 0x20) = arg2;
  *(uint32_t *)(iVal1 + 0x24) = arg3;
  *(uint32_t *)(iVal1 + 0x28) = arg4;
  *(uint32_t *)(iVal1 + 0x2c) = arg5;
  *(uint32_t *)(iVal1 + 0x30) = arg6;
  *(uint32_t *)(iVal1 + 0x34) = arg7;
  *(uint32_t *)(iVal1 + 0x38) = arg8;
  *(uint32_t *)(iVal1 + 0x3c) = arg9;
  *(uint32_t *)(iVal1 + 0x40) = arg10;
  return;
}
