/*
 * Project I.G.I. (2000) - decompiled function 004D1220
 *
 * Name      : QCube_Clear
 * Module    : object
 * Signature : void QCube_Clear(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void QCube_Clear(void)
{
  uint32_t * uintPtr1;

  uintPtr1 = &globalData_00b04358;
  do {
    uintPtr1[-2] = 0xffffffff;
    *uintPtr1 = 0;
    uintPtr1 = uintPtr1 + 7;
  } while ((int32_t)uintPtr1 < 0xb12358);
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00b12b60)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00b12c40)))));
  Pool_Free(((Pool *)igi_ptr((uintptr_t)((&globalData_00b16cc0)))));
  return;

}
