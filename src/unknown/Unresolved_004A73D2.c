/*
 * Project I.G.I. (2000) - decompiled function 004A73D2
 *
 * Name      : Unresolved_004A73D2
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004A73D2(uint64_t *arg1, uint8_t *arg2, size_t arg3)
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

uint8_t * Unresolved_004A73D2(uint64_t *arg1, uint8_t *arg2, size_t arg3)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint8_t * uPtr3;

  ptrVal1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    ptrVal1 = (int32_t *)Unresolved_004ACBE9(*arg1);
    Unresolved_004ACB72(arg2 + (*ptrVal1 == 0x2d),ptrVal1[1] + arg3,ptrVal1);
  }
  else if (globalData_009361c8 == arg3) {
    iVal2 = (*globalData_009361c0 == 0x2d) + globalData_009361c8;
    arg2[iVal2] = 0x30;
    (arg2 + iVal2)[1] = 0;
  }
  uPtr3 = arg2;
  if (*ptrVal1 == 0x2d) {
    *arg2 = 0x2d;
    uPtr3 = arg2 + 1;
  }
  if (ptrVal1[1] < 1) {
    Unresolved_004A75E6(uPtr3,1);
    *uPtr3 = 0x30;
    uPtr3 = uPtr3 + 1;
  }
  else {
    uPtr3 = uPtr3 + ptrVal1[1];
  }
  if (0 < (int32_t)arg3) {
    Unresolved_004A75E6(uPtr3,1);
    *uPtr3 = globalData_00544280;
    iVal2 = ptrVal1[1];
    if (iVal2 < 0) {
      if ((globalData_009361c4 != '\0') || (-iVal2 <= (int32_t)arg3)) {
        arg3 = -iVal2;
      }
      Unresolved_004A75E6(uPtr3 + 1,arg3);
      Unresolved_004ACD10(uPtr3 + 1,0x30,arg3);
    }
  }
  return arg2;
}
