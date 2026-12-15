/*
 * Project I.G.I. (2000) - decompiled function 004A6A50
 *
 * Name      : crt_free
 * Module    : core
 * Signature : uint32_t crt_free(LPVOID param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t crt_free(LPVOID param1)
{
  LPVOID lpMem;
  int32_t intValue1;
  uint32_t localVar_8;

  lpMem = param1;
  if (param1 != (LPVOID)0x0) {
    if (globalData_00c3242c == 3) {
      intValue1 = Unresolved_004AAD90(param1);
      if (intValue1 != 0) {
        Unresolved_004AADBB(intValue1);
        return 0;
      }
    }
    else if ((globalData_00c3242c == 2) &&
            (intValue1 = Unresolved_004AB7F5(param1,&localVar_8,&param1), intValue1 != 0)) {
      Unresolved_004AB84C(localVar_8,param1,intValue1);
      return 0;
    }
    HeapFree(globalData_00c32428,0,lpMem);
  }
  return 0;
}
