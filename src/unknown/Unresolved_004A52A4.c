/*
 * Project I.G.I. (2000) - decompiled function 004A52A4
 *
 * Name      : Unresolved_004A52A4
 * Module    : unknown
 * Signature : int32_t Unresolved_004A52A4(int32_t arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

int32_t Unresolved_004A52A4(int32_t arg1, int32_t arg2, int32_t arg3)
{
  uint32_t uVal1;
  int32_t iVal2;

  if (((*(uint32_t *)(arg1 + 0xc) & 0x83) == 0) ||
     (((arg3 != 0 && (arg3 != 1)) && (arg3 != 2)))) {
    _globalData_00936064 = 0x16;
    iVal2 = -1;
  }
  else {
    *(uint32_t *)(arg1 + 0xc) = *(uint32_t *)(arg1 + 0xc) & 0xffffffef;
    if (arg3 == 1) {
      iVal2 = Unresolved_004A6E17(arg1);
      arg2 = arg2 + iVal2;
      arg3 = 0;
    }
    Unresolved_004A6BD2(arg1);
    uVal1 = *(uint32_t *)(arg1 + 0xc);
    if ((uVal1 & 0x80) == 0) {
      if ((((uVal1 & 1) != 0) && ((uVal1 & 8) != 0)) && ((uVal1 & 0x400) == 0)) {
        *(uint32_t *)(arg1 + 0x18) = 0x200;
      }
    }
    else {
      *(uint32_t *)(arg1 + 0xc) = uVal1 & 0xfffffffc;
    }
    iVal2 = Unresolved_004A6D7D(*(uint32_t *)(arg1 + 0x10),arg2,arg3);
    iVal2 = (iVal2 != -1) - 1;
  }
  return iVal2;
}
