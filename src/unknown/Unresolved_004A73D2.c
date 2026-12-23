/*
 * Project I.G.I. (2000) - decompiled function 004A73D2
 *
 * Name      : Unresolved_004A73D2
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004A73D2(uint64_t * param1, uint8_t * param2, size_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint8_t * Unresolved_004A73D2(uint64_t * param1, uint8_t * param2, size_t param3)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  uint8_t * uintPtr3;

  ptrVal1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    ptrVal1 = (int32_t *)Unresolved_004ACBE9(*param1);
    Unresolved_004ACB72(param2 + (*ptrVal1 == 0x2d),ptrVal1[1] + param3,ptrVal1);
  }
  else if (globalData_009361c8 == param3) {
    intValue2 = ((*(uint32_t *)igi_ptr((uintptr_t)globalData_009361c0)) == 0x2d) + globalData_009361c8;
    param2[intValue2] = 0x30;
    (param2 + intValue2)[1] = 0;
  }
  uintPtr3 = param2;
  if (*ptrVal1 == 0x2d) {
    *param2 = 0x2d;
    uintPtr3 = param2 + 1;
  }
  if (ptrVal1[1] < 1) {
    Unresolved_004A75E6(uintPtr3,1);
    *uintPtr3 = 0x30;
    uintPtr3 = uintPtr3 + 1;
  }
  else {
    uintPtr3 = uintPtr3 + ptrVal1[1];
  }
  if (0 < (int32_t)param3) {
    Unresolved_004A75E6(uintPtr3,1);
    *uintPtr3 = globalData_00544280;
    intValue2 = ptrVal1[1];
    if (intValue2 < 0) {
      if ((globalData_009361c4 != '\0') || (-intValue2 <= (int32_t)param3)) {
        param3 = -intValue2;
      }
      Unresolved_004A75E6(uintPtr3 + 1,param3);
      Crt_MemorySet(uintPtr3 + 1,0x30,param3);
    }
  }
  return param2;
}
