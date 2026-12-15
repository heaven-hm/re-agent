/*
 * Project I.G.I. (2000) - decompiled function 004ABDB9
 *
 * Name      : Unresolved_004ABDB9
 * Module    : unknown
 * Signature : uint32_t Unresolved_004ABDB9(uint32_t param1)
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

uint32_t Unresolved_004ABDB9(uint32_t param1)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  DWORD nStdHandle;

  if (param1 < globalData_00c32540) {
    intValue2 = (param1 & 0x1f) * 8;
    ptrVal1 = (int32_t *)((&globalData_00c32440)[(int32_t)param1 >> 5] + intValue2);
    if (((*(uint8_t *)(ptrVal1 + 1) & 1) != 0) && (*ptrVal1 != -1)) {
      if (globalData_00543e80 == 1) {
        if (param1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param1 != 2) goto label_004abe12;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
label_004abe12:
      *(uint32_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)param1 >> 5] + intValue2)) = 0xffffffff;
      return 0;
    }
  }
  globalData_00936068 = 0;
  _globalData_00936064 = 9;
  return 0xffffffff;
}
