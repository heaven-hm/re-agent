/*
 * Project I.G.I. (2000) - decompiled function 004BD010
 *
 * Name      : Qvm_GetRealArg
 * Module    : qtask
 * Signature : long double Qvm_GetRealArg(uint32_t args, uint32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

long double Qvm_GetRealArg(uint32_t args, uint32_t index)
{
  float localVar_4;

  localVar_4 = 0.0;
  Qvm_GetArg((void *)(uintptr_t)(&localVar_4), (int)(4), (QvmArgs *)(uintptr_t)(args), (int)(index), (int)(2));
  return (long double)localVar_4;
}
