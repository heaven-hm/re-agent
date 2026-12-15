/*
 * Project I.G.I. (2000) - decompiled function 004AD73D
 *
 * Name      : Unresolved_004AD73D
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AD73D(uint32_t arg1)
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

uint32_t Unresolved_004AD73D(uint32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t local_8;

  uVal1 = arg1;
  if (globalData_009361e4 == 0) {
    if ((int32_t)arg1 < 0x61) {
      return arg1;
    }
    if ((int32_t)arg1 < 0x7b) {
      return arg1 - 0x20;
    }
    return arg1;
  }
  if ((int32_t)arg1 < 0x100) {
    if (globalData_0054427c < 2) {
      uVal2 = (uint8_t)globalPointer_globalData_00544070[arg1 * 2] & 2;
    }
    else {
      uVal2 = Unresolved_004A7F2A(arg1,2);
    }
    if (uVal2 == 0) {
      return uVal1;
    }
  }
  if ((globalPointer_globalData_00544070[((int32_t)uVal1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    arg1 = ((uint32_t)(((uint64_t)((int3)(arg1 >> 8)) << 8) | ((uint64_t)((char)uVal1) & 0xFFULL))) & 0xffff00ff;
    uVal4 = 1;
  }
  else {
    uVal2 = arg1 >> 0x10;
    igi_store_subpiece16((void *)&((__typeof__((const void *)&(arg1))){(const void *)&(arg1)}), 0, ((uint16_t)(((uint64_t)((char)uVal1) << 8) | ((uint64_t)((char)(uVal1 >> 8)) & 0xFFULL))));
    arg1 = ((uint32_t)(((uint64_t)((int16_t)uVal2) << 16) | ((uint64_t)((uint16_t)arg1) & 0xFFFFULL))) & 0xff00ffff;
    uVal4 = 2;
  }
  iVal3 = Unresolved_004AD4D3(globalData_009361e4,0x200,&arg1,uVal4,&local_8,3,0,1);
  if (iVal3 == 0) {
    return uVal1;
  }
  if (iVal3 == 1) {
    return local_8 & 0xff;
  }
  return local_8 & 0xffff;
}
