/*
 * Project I.G.I. (2000) - decompiled function 004A52A4
 *
 * Name      : Unresolved_004A52A4
 * Module    : unknown
 * Signature : int32_t Unresolved_004A52A4(int32_t parameter1,int32_t parameter2,int32_t parameter3)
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

int32_t Unresolved_004A52A4(int32_t parameter1,int32_t parameter2,int32_t parameter3)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;

  if (((*(uint32_t *)(parameter1 + 0xc) & 0x83) == 0) ||
     (((parameter3 != 0 && (parameter3 != 1)) && (parameter3 != 2)))) {
    _globalData_00936064 = 0x16;
    integerValue2 = -1;
  }
  else {
    *(uint32_t *)(parameter1 + 0xc) = *(uint32_t *)(parameter1 + 0xc) & 0xffffffef;
    if (parameter3 == 1) {
      integerValue2 = Unresolved_004A6E17(parameter1);
      parameter2 = parameter2 + integerValue2;
      parameter3 = 0;
    }
    Unresolved_004A6BD2(parameter1);
    unsignedValue1 = *(uint32_t *)(parameter1 + 0xc);
    if ((unsignedValue1 & 0x80) == 0) {
      if ((((unsignedValue1 & 1) != 0) && ((unsignedValue1 & 8) != 0)) && ((unsignedValue1 & 0x400) == 0)) {
        *(uint32_t *)(parameter1 + 0x18) = 0x200;
      }
    }
    else {
      *(uint32_t *)(parameter1 + 0xc) = unsignedValue1 & 0xfffffffc;
    }
    integerValue2 = Unresolved_004A6D7D(*(uint32_t *)(parameter1 + 0x10),parameter2,parameter3);
    integerValue2 = (integerValue2 != -1) - 1;
  }
  return integerValue2;
}
