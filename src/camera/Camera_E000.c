/*
 * Project I.G.I. (2000) - decompiled function 004A72CE
 *
 * Name      : Camera_E000
 * Module    : camera
 * Signature : uint8_t * Camera_E000(uint64_t *parameter1,uint8_t *parameter2,int32_t parameter3,int32_t parameter4)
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

uint8_t * Camera_E000(uint64_t *parameter1,uint8_t *parameter2,int32_t parameter3,int32_t parameter4)
{
  int32_t *pointerValue1;
  uint8_t *unsignedPointer2;
  int32_t integerValue3;

  pointerValue1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    pointerValue1 = (int32_t *)Unresolved_004ACBE9(*parameter1);
    Unresolved_004ACB72(parameter2 + (uint32_t)(0 < parameter3) + (uint32_t)(*pointerValue1 == 0x2d),parameter3 + 1,pointerValue1);
  }
  else {
    Unresolved_004A75E6(parameter2 + (*globalData_009361c0 == 0x2d));
  }
  unsignedPointer2 = parameter2;
  if (*pointerValue1 == 0x2d) {
    *parameter2 = 0x2d;
    unsignedPointer2 = parameter2 + 1;
  }
  if (0 < parameter3) {
    *unsignedPointer2 = unsignedPointer2[1];
    unsignedPointer2[1] = globalData_00544280;
  }
  unsignedPointer2 = (uint8_t *)Unresolved_004AA580();
  if (parameter4 != 0) {
    *unsignedPointer2 = 0x45;
  }
  if (*(char *)pointerValue1[3] != '0') {
    integerValue3 = pointerValue1[1] + -1;
    if (integerValue3 < 0) {
      integerValue3 = -integerValue3;
      unsignedPointer2[1] = 0x2d;
    }
    if (99 < integerValue3) {
      unsignedPointer2[2] = unsignedPointer2[2] + (char)(integerValue3 / 100);
      integerValue3 = integerValue3 % 100;
    }
    if (9 < integerValue3) {
      unsignedPointer2[3] = unsignedPointer2[3] + (char)(integerValue3 / 10);
      integerValue3 = integerValue3 % 10;
    }
    unsignedPointer2[4] = unsignedPointer2[4] + (char)integerValue3;
  }
  return parameter2;
}
