/*
 * Project I.G.I. (2000) - decompiled function 004AD73D
 *
 * Name      : Unresolved_004AD73D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AD73D(uint32_t parameter1)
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

uint32_t Unresolved_004AD73D(uint32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t localValue_8;

  unsignedValue1 = parameter1;
  if (globalData_009361e4 == 0) {
    if ((int32_t)parameter1 < 0x61) {
      return parameter1;
    }
    if ((int32_t)parameter1 < 0x7b) {
      return parameter1 - 0x20;
    }
    return parameter1;
  }
  if ((int32_t)parameter1 < 0x100) {
    if (globalData_0054427c < 2) {
      unsignedValue2 = (uint8_t)globalPointer_globalData_00544070[parameter1 * 2] & 2;
    }
    else {
      unsignedValue2 = Unresolved_004A7F2A(parameter1,2);
    }
    if (unsignedValue2 == 0) {
      return unsignedValue1;
    }
  }
  if ((globalPointer_globalData_00544070[((int32_t)unsignedValue1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    parameter1 = ((uint32_t)(((uint64_t)((int3)(parameter1 >> 8)) << 8) | ((uint64_t)((char)unsignedValue1) & 0xFFULL))) & 0xffff00ff;
    unsignedValue4 = 1;
  }
  else {
    unsignedValue2 = parameter1 >> 0x10;
    igi_subpiece16((const void *)&(parameter1), 0) = ((uint16_t)(((uint64_t)((char)unsignedValue1) << 8) | ((uint64_t)((char)(unsignedValue1 >> 8)) & 0xFFULL)));
    parameter1 = ((uint32_t)(((uint64_t)((int16_t)unsignedValue2) << 16) | ((uint64_t)((uint16_t)parameter1) & 0xFFFFULL))) & 0xff00ffff;
    unsignedValue4 = 2;
  }
  integerValue3 = Unresolved_004AD4D3(globalData_009361e4,0x200,&parameter1,unsignedValue4,&localValue_8,3,0,1);
  if (integerValue3 == 0) {
    return unsignedValue1;
  }
  if (integerValue3 == 1) {
    return localValue_8 & 0xff;
  }
  return localValue_8 & 0xffff;
}
