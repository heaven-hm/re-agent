/*
 * Project I.G.I. (2000) - decompiled function 004AC074
 *
 * Name      : Unresolved_004AC074
 * Module    : unknown
 * Signature : void Unresolved_004AC074(void)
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

void Unresolved_004AC074(void)
{
  int32_t integerValue1;
  uint8_t **unsignedPointerPointer2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;

  integerValue1 = 0x14;
  if (globalData_00c321e0 == 0) {
    integerValue1 = 0x200;
  }
  else if (0x13 < globalData_00c321e0) goto label_004ac093;
  globalData_00c321e0 = integerValue1;
label_004ac093:
  globalData_00c311dc = Unresolved_004AD809(globalData_00c321e0,4);
  if (globalData_00c311dc == 0) {
    globalData_00c321e0 = 0x14;
    globalData_00c311dc = Unresolved_004AD809(0x14,4);
    if (globalData_00c311dc == 0) {
      Unresolved_004A51EB(0x1a);
    }
  }
  integerValue1 = 0;
  unsignedPointerPointer2 = &globalPointer_globalData_00546840;
  do {
    *(uint8_t ***)(integerValue1 + globalData_00c311dc) = unsignedPointerPointer2;
    unsignedPointerPointer2 = unsignedPointerPointer2 + 8;
    integerValue1 = integerValue1 + 4;
  } while ((int32_t)unsignedPointerPointer2 < 0x546ac0);
  unsignedValue4 = 0;
  unsignedPointer3 = (uint32_t *)0x546850;
  do {
    integerValue1 = *(int32_t *)((&globalData_00c32440)[(int32_t)unsignedValue4 >> 5] + (unsignedValue4 & 0x1f) * 8);
    if ((integerValue1 == -1) || (integerValue1 == 0)) {
      *unsignedPointer3 = 0xffffffff;
    }
    unsignedPointer3 = unsignedPointer3 + 8;
    unsignedValue4 = unsignedValue4 + 1;
  } while ((int32_t)unsignedPointer3 < 0x5468b0);
  return;
}
