/*
 * Project I.G.I. (2000) - decompiled function 004A5E53
 *
 * Name      : Unresolved_004A5E53
 * Module    : unknown
 * Signature : LONG Unresolved_004A5E53(uint32_t parameter1,_EXCEPTION_POINTERS *parameter2)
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

LONG Unresolved_004A5E53(uint32_t parameter1,_EXCEPTION_POINTERS *parameter2)
{
  CodePointer *codePointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  LONG LVar5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;

  pointerValue4 = (int32_t *)Unresolved_004A5F94(parameter1);
  unsignedValue3 = globalData_009360b0;
  if ((pointerValue4 == (int32_t *)0x0) || (codePointer1 = (CodePointer *)pointerValue4[2], codePointer1 == (CodePointer *)0x0)) {
    LVar5 = UnhandledExceptionFilter(parameter2);
  }
  else if (codePointer1 == (CodePointer *)0x5) {
    pointerValue4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (codePointer1 != (CodePointer *)0x1) {
      globalData_009360b0 = parameter2;
      if (pointerValue4[1] == 8) {
        if (globalData_00543fa0 < globalData_00543fa4 + globalData_00543fa0) {
          integerValue6 = (globalData_00543fa4 + globalData_00543fa0) - globalData_00543fa0;
          unsignedPointer7 = (uint32_t *)(globalData_00543fa0 * 0xc + 0x543f30);
          do {
            *unsignedPointer7 = 0;
            unsignedPointer7 = unsignedPointer7 + 3;
            integerValue6 = integerValue6 + -1;
          } while (integerValue6 != 0);
        }
        unsignedValue2 = globalData_00543fac;
        integerValue6 = *pointerValue4;
        if (integerValue6 == -0x3fffff72) {
          globalData_00543fac = 0x83;
        }
        else if (integerValue6 == -0x3fffff70) {
          globalData_00543fac = 0x81;
        }
        else if (integerValue6 == -0x3fffff6f) {
          globalData_00543fac = 0x84;
        }
        else if (integerValue6 == -0x3fffff6d) {
          globalData_00543fac = 0x85;
        }
        else if (integerValue6 == -0x3fffff73) {
          globalData_00543fac = 0x82;
        }
        else if (integerValue6 == -0x3fffff71) {
          globalData_00543fac = 0x86;
        }
        else if (integerValue6 == -0x3fffff6e) {
          globalData_00543fac = 0x8a;
        }
        (*codePointer1)(8,globalData_00543fac);
        globalData_00543fac = unsignedValue2;
      }
      else {
        pointerValue4[2] = 0;
        (*codePointer1)(pointerValue4[1]);
      }
    }
    LVar5 = -1;
    globalData_009360b0 = (_EXCEPTION_POINTERS *)unsignedValue3;
  }
  return LVar5;
}
