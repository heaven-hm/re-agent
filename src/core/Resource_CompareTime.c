/*
 * Project I.G.I. (2000) - decompiled function 004B6490
 *
 * Name      : Resource_CompareTime
 * Module    : core
 * Signature : int Resource_CompareTime(const int * intPtr, const int * intPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int Resource_CompareTime(const int * intPtr, const int * intPtr2)
{
  uint32_t valueA = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr)))));
  uint32_t valueB = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((intPtr2)))));
  File_CompareTime(((const FILETIME *)igi_ptr((uintptr_t)((valueA)))), ((const FILETIME *)igi_ptr((uintptr_t)((valueB)))));
  return (int)(0);

}
