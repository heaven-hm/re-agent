/*
 * Project I.G.I. (2000) - decompiled function 004A6CA4
 *
 * Name      : Unresolved_004A6CA4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A6CA4(uint32_t *parameter1)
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

uint32_t Unresolved_004A6CA4(uint32_t *parameter1)
{
  uint8_t byteValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint8_t *unsignedPointer4;

  unsignedValue2 = parameter1[3];
  if (((unsignedValue2 & 0x83) != 0) && ((unsignedValue2 & 0x40) == 0)) {
    if ((unsignedValue2 & 2) == 0) {
      parameter1[3] = unsignedValue2 | 1;
      if ((unsignedValue2 & 0x10c) == 0) {
        Unresolved_004AC323(parameter1);
      }
      else {
        *parameter1 = parameter1[2];
      }
      integerValue3 = Unresolved_004AC12D(parameter1[4],parameter1[2],parameter1[6]);
      parameter1[1] = integerValue3;
      if ((integerValue3 != 0) && (integerValue3 != -1)) {
        if ((parameter1[3] & 0x82) == 0) {
          unsignedValue2 = parameter1[4];
          if (unsignedValue2 == 0xffffffff) {
            unsignedPointer4 = &globalData_00543fb0;
          }
          else {
            unsignedPointer4 = (uint8_t *)((&globalData_00c32440)[(int32_t)unsignedValue2 >> 5] + (unsignedValue2 & 0x1f) * 8);
          }
          if ((unsignedPointer4[4] & 0x82) == 0x82) {
            parameter1[3] = parameter1[3] | 0x2000;
          }
        }
        if (((parameter1[6] == 0x200) && ((parameter1[3] & 8) != 0)) && ((parameter1[3] & 0x400) == 0)) {
          parameter1[6] = 0x1000;
        }
        parameter1[1] = integerValue3 + -1;
        byteValue1 = *(uint8_t *)*parameter1;
        *parameter1 = (uint8_t *)*parameter1 + 1;
        return (uint32_t)byteValue1;
      }
      parameter1[3] = parameter1[3] | (-(uint32_t)(integerValue3 != 0) & 0x10) + 0x10;
      parameter1[1] = 0;
    }
    else {
      parameter1[3] = unsignedValue2 | 0x20;
    }
  }
  return 0xffffffff;
}
