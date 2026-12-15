/*
 * Project I.G.I. (2000) - decompiled function 004A5E53
 *
 * Name      : Unresolved_004A5E53
 * Module    : unknown
 * Signature : LONG Unresolved_004A5E53(uint32_t arg1, _EXCEPTION_POINTERS *arg2)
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

LONG Unresolved_004A5E53(uint32_t arg1, _EXCEPTION_POINTERS *arg2)
{
  CodePointer * cPtr1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t * ptrVal4;
  LONG LVar5;
  int32_t iVal6;
  uint32_t * uPtr7;

  ptrVal4 = (int32_t *)Unresolved_004A5F94(arg1);
  uVal3 = globalData_009360b0;
  if ((ptrVal4 == (int32_t *)0x0) || (cPtr1 = (CodePointer *)ptrVal4[2], cPtr1 == (CodePointer *)0x0)) {
    LVar5 = UnhandledExceptionFilter(arg2);
  }
  else if (cPtr1 == (CodePointer *)0x5) {
    ptrVal4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (cPtr1 != (CodePointer *)0x1) {
      globalData_009360b0 = arg2;
      if (ptrVal4[1] == 8) {
        if (globalData_00543fa0 < globalData_00543fa4 + globalData_00543fa0) {
          iVal6 = (globalData_00543fa4 + globalData_00543fa0) - globalData_00543fa0;
          uPtr7 = (uint32_t *)(globalData_00543fa0 * 0xc + 0x543f30);
          do {
            *uPtr7 = 0;
            uPtr7 = uPtr7 + 3;
            iVal6 = iVal6 + -1;
          } while (iVal6 != 0);
        }
        uVal2 = globalData_00543fac;
        iVal6 = *ptrVal4;
        if (iVal6 == -0x3fffff72) {
          globalData_00543fac = 0x83;
        }
        else if (iVal6 == -0x3fffff70) {
          globalData_00543fac = 0x81;
        }
        else if (iVal6 == -0x3fffff6f) {
          globalData_00543fac = 0x84;
        }
        else if (iVal6 == -0x3fffff6d) {
          globalData_00543fac = 0x85;
        }
        else if (iVal6 == -0x3fffff73) {
          globalData_00543fac = 0x82;
        }
        else if (iVal6 == -0x3fffff71) {
          globalData_00543fac = 0x86;
        }
        else if (iVal6 == -0x3fffff6e) {
          globalData_00543fac = 0x8a;
        }
        (*cPtr1)(8,globalData_00543fac);
        globalData_00543fac = uVal2;
      }
      else {
        ptrVal4[2] = 0;
        (*cPtr1)(ptrVal4[1]);
      }
    }
    LVar5 = -1;
    globalData_009360b0 = (_EXCEPTION_POINTERS *)uVal3;
  }
  return LVar5;
}
