/*
 * Project I.G.I. (2000) - decompiled function 004A7F2A
 *
 * Name      : Unresolved_004A7F2A
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A7F2A(int32_t parameter1,uint32_t parameter2)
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

uint32_t Unresolved_004A7F2A(int32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;
  uint32_t inputRegister;
  uint32_t unsignedValue2;
  uint32_t localValue_8;

  if (parameter1 + 1U < 0x101) {
    igi_subpiece16((const void *)&(parameter1), 2) = *(uint16_t *)(globalPointer_globalData_00544070 + parameter1 * 2);
  }
  else {
    if ((globalPointer_globalData_00544070[(parameter1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      localValue_8 = ((uint32_t)(((uint64_t)((int3)((uint32_t)inputRegister >> 8)) << 8) | ((uint64_t)((char)parameter1) & 0xFFULL))) & 0xffff00ff;
      unsignedValue2 = 1;
    }
    else {
      igi_subpiece16((const void *)&(localValue_8), 0) = ((uint16_t)(((uint64_t)((char)parameter1) << 8) | ((uint64_t)((char)((uint32_t)parameter1 >> 8)) & 0xFFULL)));
      localValue_8 = ((uint32_t)(((uint64_t)((int16_t)((uint32_t)inputRegister >> 0x10)) << 16) | ((uint64_t)((uint16_t)localValue_8) & 0xFFFFULL))) & 0xff00ffff;
      unsignedValue2 = 2;
    }
    integerValue1 = Unresolved_004AD225(1,&localValue_8,unsignedValue2,(int32_t)&parameter1 + 2,0,0,1);
    if (integerValue1 == 0) {
      return 0;
    }
  }
  return igi_subpiece16((const void *)&(parameter1), 2) & parameter2;
}
