/*
 * Project I.G.I. (2000) - decompiled function 004AC323
 *
 * Name      : Unresolved_004AC323
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC323(uint32_t * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC323(uint32_t * param1)
{
  void * ptrVal1;

  _globalData_00936210 = _globalData_00936210 + 1;
  ptrVal1 = Crt_MemoryAlloc(0x1000);
  param1[2] = ptrVal1;
  if (ptrVal1 == (void *)0x0) {
    param1[3] = param1[3] | 4;
    param1[2] = param1 + 5;
    param1[6] = 2;
  }
  else {
    param1[3] = param1[3] | 8;
    param1[6] = 0x1000;
  }
  param1[1] = 0;
  *param1 = param1[2];
  return 0;
}
