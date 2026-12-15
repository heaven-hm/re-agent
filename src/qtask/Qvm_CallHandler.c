/*
 * Project I.G.I. (2000) - decompiled function 004BD3F0
 *
 * Name      : Qvm_CallHandler
 * Module    : qtask
 * Signature : uint32_t Qvm_CallHandler(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t Qvm_CallHandler(int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4)
{
  if ((((-1 < arg1) && (arg1 < 0x31)) && (-1 < arg2)) &&
     ((arg2 < 4 && (*(CodePointer **)(&globalData_00a96108 + (arg2 + arg1 * 6) * 4) != (CodePointer *)0x0)))) {
    (**(CodePointer **)(&globalData_00a96108 + (arg2 + arg1 * 6) * 4))(arg3,arg4,arg1,arg2);
  }
  return;
}
