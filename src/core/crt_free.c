/*
 * Project I.G.I. (2000) - decompiled function 004A6A50
 *
 * Name      : crt_free
 * Module    : core
 * Signature : void crt_free(LPVOID parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void crt_free(LPVOID parameter1)
{
  LPVOID lpMem;
  int32_t integerValue1;
  uint32_t localValue_8;

  lpMem = parameter1;
  if (parameter1 != (LPVOID)0x0) {
    if (globalData_00c3242c == 3) {
      integerValue1 = Unresolved_004AAD90(parameter1);
      if (integerValue1 != 0) {
        Unresolved_004AADBB(integerValue1);
        return;
      }
    }
    else if ((globalData_00c3242c == 2) &&
            (integerValue1 = Unresolved_004AB7F5(parameter1,&localValue_8,&parameter1), integerValue1 != 0)) {
      Unresolved_004AB84C(localValue_8,parameter1,integerValue1);
      return;
    }
    HeapFree(globalData_00c32428,0,lpMem);
  }
  return;
}
