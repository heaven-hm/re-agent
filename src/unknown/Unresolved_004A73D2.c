/*
 * Project I.G.I. (2000) - decompiled function 004A73D2
 *
 * Name      : Unresolved_004A73D2
 * Module    : unknown
 * Signature : uint8_t * Unresolved_004A73D2(uint64_t *parameter1,uint8_t *parameter2,size_t parameter3)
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

uint8_t * Unresolved_004A73D2(uint64_t *parameter1,uint8_t *parameter2,size_t parameter3)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint8_t *unsignedPointer3;

  pointerValue1 = globalData_009361c0;
  if (globalData_009361c4 == '\0') {
    pointerValue1 = (int32_t *)Unresolved_004ACBE9(*parameter1);
    Unresolved_004ACB72(parameter2 + (*pointerValue1 == 0x2d),pointerValue1[1] + parameter3,pointerValue1);
  }
  else if (globalData_009361c8 == parameter3) {
    integerValue2 = (*globalData_009361c0 == 0x2d) + globalData_009361c8;
    parameter2[integerValue2] = 0x30;
    (parameter2 + integerValue2)[1] = 0;
  }
  unsignedPointer3 = parameter2;
  if (*pointerValue1 == 0x2d) {
    *parameter2 = 0x2d;
    unsignedPointer3 = parameter2 + 1;
  }
  if (pointerValue1[1] < 1) {
    Unresolved_004A75E6(unsignedPointer3,1);
    *unsignedPointer3 = 0x30;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  else {
    unsignedPointer3 = unsignedPointer3 + pointerValue1[1];
  }
  if (0 < (int32_t)parameter3) {
    Unresolved_004A75E6(unsignedPointer3,1);
    *unsignedPointer3 = globalData_00544280;
    integerValue2 = pointerValue1[1];
    if (integerValue2 < 0) {
      if ((globalData_009361c4 != '\0') || (-integerValue2 <= (int32_t)parameter3)) {
        parameter3 = -integerValue2;
      }
      Unresolved_004A75E6(unsignedPointer3 + 1,parameter3);
      Unresolved_004ACD10(unsignedPointer3 + 1,0x30,parameter3);
    }
  }
  return parameter2;
}
