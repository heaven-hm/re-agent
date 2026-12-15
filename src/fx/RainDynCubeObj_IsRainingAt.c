/*
 * Project I.G.I. (2000) - decompiled function 004F80F0
 *
 * Name      : RainDynCubeObj_IsRainingAt
 * Module    : fx
 * Signature : long double RainDynCubeObj_IsRainingAt(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

long double RainDynCubeObj_IsRainingAt(uint32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;

  pointerValue2 = &globalData_00a76ca4;
  do {
    if (*pointerValue2 != 0) {
      integerValue1 = RainObj_FindCell(*pointerValue2,parameter1);
      if ((integerValue1 != 0) && (*(int32_t *)(integerValue1 + 0x1c) != 0)) {
        return (long double)1.0;
      }
    }
    pointerValue2 = pointerValue2 + 1;
    if (0xa76cc3 < (int32_t)pointerValue2) {
      return (long double)0.0;
    }
  } while( true );
}
