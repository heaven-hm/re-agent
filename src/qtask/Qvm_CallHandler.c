/*
 * Project I.G.I. (2000) - decompiled function 004BD3F0
 *
 * Name      : Qvm_CallHandler
 * Module    : qtask
 * Signature : void Qvm_CallHandler(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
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

void Qvm_CallHandler(int32_t parameter1,int32_t parameter2,uint32_t parameter3,uint32_t parameter4)
{
  if ((((-1 < parameter1) && (parameter1 < 0x31)) && (-1 < parameter2)) &&
     ((parameter2 < 4 && (*(CodePointer **)(&globalData_00a96108 + (parameter2 + parameter1 * 6) * 4) != (CodePointer *)0x0)))) {
    (**(CodePointer **)(&globalData_00a96108 + (parameter2 + parameter1 * 6) * 4))(parameter3,parameter4,parameter1,parameter2);
  }
  return;
}
