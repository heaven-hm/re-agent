/*
 * Project I.G.I. (2000) - decompiled function 004A72CE
 *
 * Name      : Camera_E000
 * Module    : camera
 * Signature : uint8_t * Camera_E000(uint64_t * param1, uint8_t * param2, int32_t param3, int32_t param4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint8_t * Camera_E000(uint64_t * param1, uint8_t * param2, int32_t param3, int32_t param4)
{
  int32_t * ptrVal1;
  uint8_t * uintPtr2;
  int32_t intValue3;

  ptrVal1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    ptrVal1 = (int32_t *)Unresolved_004ACBE9(*param1);
    Unresolved_004ACB72(param2 + (uint32_t)(0 < param3) + (uint32_t)(*ptrVal1 == 0x2d),param3 + 1,ptrVal1);
  }
  else {
    Unresolved_004A75E6(param2 + ((*(uint32_t *)igi_ptr((uintptr_t)globalData_009361c0)) == 0x2d));
  }
  uintPtr2 = param2;
  if (*ptrVal1 == 0x2d) {
    *param2 = 0x2d;
    uintPtr2 = param2 + 1;
  }
  if (0 < param3) {
    *uintPtr2 = uintPtr2[1];
    uintPtr2[1] = globalData_00544280;
  }
  uintPtr2 = (uint8_t *)Crt_StringCopy();
  if (param4 != 0) {
    *uintPtr2 = 0x45;
  }
  if (*(char *)ptrVal1[3] != '0') {
    intValue3 = ptrVal1[1] + -1;
    if (intValue3 < 0) {
      intValue3 = -intValue3;
      uintPtr2[1] = 0x2d;
    }
    if (99 < intValue3) {
      uintPtr2[2] = uintPtr2[2] + (char)(intValue3 / 100);
      intValue3 = intValue3 % 100;
    }
    if (9 < intValue3) {
      uintPtr2[3] = uintPtr2[3] + (char)(intValue3 / 10);
      intValue3 = intValue3 % 10;
    }
    uintPtr2[4] = uintPtr2[4] + (char)intValue3;
  }
  return param2;
}
