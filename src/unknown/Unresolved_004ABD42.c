/*
 * Project I.G.I. (2000) - decompiled function 004ABD42
 *
 * Name      : Unresolved_004ABD42
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ABD42(uint32_t arg1, HANDLE arg2)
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

uint32_t Unresolved_004ABD42(uint32_t arg1, HANDLE arg2)
{
  int32_t iVal1;
  DWORD nStdHandle;

  if (arg1 < globalData_00c32540) {
    iVal1 = (arg1 & 0x1f) * 8;
    if (*(int32_t *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + iVal1) == -1) {
      if (globalData_00543e80 == 1) {
        if (arg1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (arg1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (arg1 != 2) goto label_004abd98;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,arg2);
      }
label_004abd98:
      *(HANDLE *)((&globalData_00c32440)[(int32_t)arg1 >> 5] + iVal1) = arg2;
      return 0;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return 0xffffffff;
}
