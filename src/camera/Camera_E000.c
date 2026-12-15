/*
 * Project I.G.I. (2000) - decompiled function 004A72CE
 *
 * Name      : Camera_E000
 * Module    : camera
 * Signature : uint8_t * Camera_E000(uint64_t *arg1, uint8_t *arg2, int32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint8_t * Camera_E000(uint64_t *arg1, uint8_t *arg2, int32_t arg3, int32_t arg4)
{
  int32_t * ptrVal1;
  uint8_t * uPtr2;
  int32_t iVal3;

  ptrVal1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    ptrVal1 = (int32_t *)Unresolved_004ACBE9(*arg1);
    Unresolved_004ACB72(arg2 + (uint32_t)(0 < arg3) + (uint32_t)(*ptrVal1 == 0x2d),arg3 + 1,ptrVal1);
  }
  else {
    Unresolved_004A75E6(arg2 + (*globalData_009361c0 == 0x2d));
  }
  uPtr2 = arg2;
  if (*ptrVal1 == 0x2d) {
    *arg2 = 0x2d;
    uPtr2 = arg2 + 1;
  }
  if (0 < arg3) {
    *uPtr2 = uPtr2[1];
    uPtr2[1] = globalData_00544280;
  }
  uPtr2 = (uint8_t *)Unresolved_004AA580();
  if (arg4 != 0) {
    *uPtr2 = 0x45;
  }
  if (*(char *)ptrVal1[3] != '0') {
    iVal3 = ptrVal1[1] + -1;
    if (iVal3 < 0) {
      iVal3 = -iVal3;
      uPtr2[1] = 0x2d;
    }
    if (99 < iVal3) {
      uPtr2[2] = uPtr2[2] + (char)(iVal3 / 100);
      iVal3 = iVal3 % 100;
    }
    if (9 < iVal3) {
      uPtr2[3] = uPtr2[3] + (char)(iVal3 / 10);
      iVal3 = iVal3 % 10;
    }
    uPtr2[4] = uPtr2[4] + (char)iVal3;
  }
  return arg2;
}
