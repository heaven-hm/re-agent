/*
 * Project I.G.I. (2000) - decompiled function 004AA670
 *
 * Name      : Crt_MemoryAlloc
 * Module    : core
 * Signature : void * Crt_MemoryAlloc(size_t _Size)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void * Crt_MemoryAlloc(size_t _Size)
{
  void * ptrVal1;

  ptrVal1 = Unresolved_004AA682(_Size,globalData_00936250);
  return ptrVal1;
}
