/*
 * Project I.G.I. (2000) - decompiled function 004F80F0
 *
 * Name      : RainDynCubeObj_IsRainingAt
 * Module    : fx
 * Signature : long double RainDynCubeObj_IsRainingAt(uint32_t position)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

long double RainDynCubeObj_IsRainingAt(uint32_t position)
{
  int32_t cell;
  int32_t * ptrVal2;

  ptrVal2 = &globalData_00a76ca4;
  do {
    if (*ptrVal2 != 0) {
      cell = RainObj_FindCell(*ptrVal2,position);
      if ((cell != 0) && (*(int32_t *)(cell + 0x1c) != 0)) {
        return (long double)1.0;
      }
    }
    ptrVal2 = ptrVal2 + 1;
    if (0xa76cc3 < (int32_t)ptrVal2) {
      return (long double)0.0;
    }
  } while( true );
}
