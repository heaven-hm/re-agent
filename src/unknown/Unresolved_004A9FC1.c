/*
 * Project I.G.I. (2000) - decompiled function 004A9FC1
 *
 * Name      : Unresolved_004A9FC1
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A9FC1(uint32_t param1)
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

uint32_t Unresolved_004A9FC1(uint32_t param1)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t localVar_8;

  uintValue1 = param1;
  if (globalData_009361e4 == 0) {
    if ((int32_t)param1 < 0x41) {
      return param1;
    }
    if ((int32_t)param1 < 0x5b) {
      return param1 + 0x20;
    }
    return param1;
  }
  uintValue3 = 1;
  if ((int32_t)param1 < 0x100) {
    if (globalData_0054427c < 2) {
      uintValue2 = (uint8_t)globalPointer_globalData_00544070[param1 * 2] & 1;
    }
    else {
      uintValue2 = Crt_CharIsType(param1,1);
    }
    if (uintValue2 == 0) {
      return uintValue1;
    }
  }
  if ((globalPointer_globalData_00544070[((int32_t)uintValue1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param1 = ((uint32_t)(((uint64_t)((int3)(param1 >> 8)) << 8) | ((uint64_t)((char)uintValue1) & 0xFFULL))) & 0xffff00ff;
  }
  else {
    uintValue2 = param1 >> 0x10;
    igi_store_subpiece16((void *)&((__typeof__((const void *)&(param1))){(const void *)&(param1)}), 0, ((uint16_t)(((uint64_t)((char)uintValue1) << 8) | ((uint64_t)((char)(uintValue1 >> 8)) & 0xFFULL))));
    param1 = ((uint32_t)(((uint64_t)((int16_t)uintValue2) << 16) | ((uint64_t)((uint16_t)param1) & 0xFFFFULL))) & 0xff00ffff;
    uintValue3 = 2;
  }
  intValue4 = Crt_LocaleMapString(globalData_009361e4,0x100,&param1,uintValue3,&localVar_8,3,0,1);
  if (intValue4 == 0) {
    return uintValue1;
  }
  if (intValue4 == 1) {
    return localVar_8 & 0xff;
  }
  return localVar_8 & 0xffff;
}
