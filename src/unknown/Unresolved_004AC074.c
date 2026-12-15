/*
 * Project I.G.I. (2000) - decompiled function 004AC074
 *
 * Name      : Unresolved_004AC074
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AC074(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AC074(void)
{
  int32_t intValue1;
  uint8_t ** uintPtrPtr2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;

  intValue1 = 0x14;
  if (globalData_00c321e0 == 0) {
    intValue1 = 0x200;
  }
  else if (0x13 < globalData_00c321e0) goto label_004ac093;
  globalData_00c321e0 = intValue1;
label_004ac093:
  globalData_00c311dc = Unresolved_004AD809(globalData_00c321e0,4);
  if (globalData_00c311dc == 0) {
    globalData_00c321e0 = 0x14;
    globalData_00c311dc = Unresolved_004AD809(0x14,4);
    if (globalData_00c311dc == 0) {
      Unresolved_004A51EB(0x1a);
    }
  }
  intValue1 = 0;
  uintPtrPtr2 = &globalPointer_globalData_00546840;
  do {
    *(uint8_t ***)(intValue1 + globalData_00c311dc) = uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 8;
    intValue1 = intValue1 + 4;
  } while ((int32_t)uintPtrPtr2 < 0x546ac0);
  uintValue4 = 0;
  uintPtr3 = (uint32_t *)0x546850;
  do {
    intValue1 = *(int32_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)uintValue4 >> 5] + (uintValue4 & 0x1f) * 8));
    if ((intValue1 == -1) || (intValue1 == 0)) {
      *uintPtr3 = 0xffffffff;
    }
    uintPtr3 = uintPtr3 + 8;
    uintValue4 = uintValue4 + 1;
  } while ((int32_t)uintPtr3 < 0x5468b0);
  return 0;
}
