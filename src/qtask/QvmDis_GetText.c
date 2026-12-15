/*
 * Project I.G.I. (2000) - decompiled function 004C1530
 *
 * Name      : QvmDis_GetText
 * Module    : qtask
 * Signature : int32_t QvmDis_GetText(int32_t task, int32_t index)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int32_t QvmDis_GetText(int32_t task, int32_t index)
{
  int32_t intValue1;

  if ((index < *((int32_t *)igi_ptr((uintptr_t)((task + 8))))) &&
     (intValue1 = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((task + 0x10)))) + index * 4)))), intValue1 < *((int32_t *)igi_ptr((uintptr_t)((task + 0xc)))))) {
    return *((int32_t *)igi_ptr((uintptr_t)((task + 0x14)))) + intValue1;
  }
  return 0;
}
