/*
 * Project I.G.I. (2000) - decompiled function 004A5A0C
 *
 * Name      : Unresolved_004A5A0C
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A5A0C(uint8_t *parameter1,uint8_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A5A0C(uint8_t *parameter1,uint8_t *parameter2)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  uint8_t localValue_24 [32];

  bytePointer3 = localValue_24;
  for (integerValue2 = 8; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    bytePointer3[0] = 0;
    bytePointer3[1] = 0;
    bytePointer3[2] = 0;
    bytePointer3[3] = 0;
    bytePointer3 = bytePointer3 + 4;
  }
  do {
    byteValue1 = *parameter2;
    localValue_24[byteValue1 >> 3] = localValue_24[byteValue1 >> 3] | '\x01' << (byteValue1 & 7);
    parameter2 = parameter2 + 1;
  } while (byteValue1 != 0);
  if (parameter1 == (uint8_t *)0x0) {
    parameter1 = globalData_00936060;
  }
  for (; (byteValue1 = *parameter1, globalData_00936060 = parameter1,
         (localValue_24[byteValue1 >> 3] & (uint8_t)(1 << (byteValue1 & 7))) != 0 && (byteValue1 != 0));
      parameter1 = parameter1 + 1) {
  }
  do {
    byteValue1 = *globalData_00936060;
    if (byteValue1 == 0) {
label_004a5a93:
      return -(uint32_t)(parameter1 != globalData_00936060) & (uint32_t)parameter1;
    }
    if ((localValue_24[byteValue1 >> 3] & (uint8_t)(1 << (byteValue1 & 7))) != 0) {
      *globalData_00936060 = 0;
      globalData_00936060 = globalData_00936060 + 1;
      goto label_004a5a93;
    }
    globalData_00936060 = globalData_00936060 + 1;
  } while( true );
}
