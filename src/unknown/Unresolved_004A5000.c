/*
 * Project I.G.I. (2000) - decompiled function 004A5000
 *
 * Name      : Unresolved_004A5000
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5000(uint32_t *parameter1,int32_t parameter2,void *parameter3,uint32_t parameter4, uint32_t parameter5)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5000(uint32_t *parameter1,int32_t parameter2,void *parameter3,uint32_t parameter4, uint32_t parameter5)
{
  void *pointerValue1;
  uint32_t unsignedValue2;
  uint32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer3;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer4;
  uint32_t unaffectedRegister;

  *parameter1 = unaffectedRegister;
  parameter1[1] = unaffectedRegister;
  parameter1[2] = unaffectedRegister;
  parameter1[3] = unaffectedRegister;
  parameter1[4] = register0x00000010;
  parameter1[5] = unaffectedRegister;
  parameter1[8] = 0x56433230;
  parameter1[9] = 0;
  pointerValue1 = ExceptionList;
  parameter1[6] = ExceptionList;
  if (pointerValue1 == (void *)0xffffffff) {
    parameter1[7] = 0xffffffff;
  }
  else if ((parameter2 == 0) || (parameter1[9] = parameter3, pointerValue1 = parameter3, parameter2 == 1)) {
    parameter1[7] = *(uint32_t *)((int32_t)pointerValue1 + 0xc);
  }
  else {
    parameter1[7] = parameter4;
    unsignedValue2 = parameter2 - 2;
    if (unsignedValue2 != 0) {
      unsignedPointer3 = &parameter5;
      unsignedPointer4 = parameter1 + 10;
      if (6 < unsignedValue2) {
        unsignedValue2 = 6;
      }
      for (; unsignedValue2 != 0; unsignedValue2 = unsignedValue2 - 1) {
        *unsignedPointer4 = *unsignedPointer3;
        unsignedPointer3 = unsignedPointer3 + 1;
        unsignedPointer4 = unsignedPointer4 + 1;
      }
    }
  }
  return 0;
}
