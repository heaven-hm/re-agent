/*
 * Project I.G.I. (2000) - decompiled function 004A70DF
 *
 * Name      : Unresolved_004A70DF
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A70DF(void)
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

uint32_t * Unresolved_004A70DF(void)
{
  int32_t integerValue1;
  void *pointerValue2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;

  integerValue1 = 0;
  if (0 < globalData_00c321e0) {
    pointerValue4 = globalData_00c311dc;
    do {
      if (*pointerValue4 == 0) {
        pointerValue2 = Unresolved_004AA670(0x20);
        globalData_00c311dc[integerValue1] = (int32_t)pointerValue2;
        unsignedPointer3 = (uint32_t *)globalData_00c311dc[integerValue1];
        if (unsignedPointer3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
label_004a713a:
        if (unsignedPointer3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
        unsignedPointer3[4] = 0xffffffff;
        unsignedPointer3[1] = 0;
        unsignedPointer3[3] = 0;
        unsignedPointer3[2] = 0;
        *unsignedPointer3 = 0;
        unsignedPointer3[7] = 0;
        return unsignedPointer3;
      }
      if ((*(uint8_t *)(*pointerValue4 + 0xc) & 0x83) == 0) {
        unsignedPointer3 = (uint32_t *)globalData_00c311dc[integerValue1];
        goto label_004a713a;
      }
      integerValue1 = integerValue1 + 1;
      pointerValue4 = pointerValue4 + 1;
    } while (integerValue1 < globalData_00c321e0);
  }
  return (uint32_t *)0x0;
}
