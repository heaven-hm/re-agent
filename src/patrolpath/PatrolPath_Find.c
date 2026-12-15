/*
 * Project I.G.I. (2000) - decompiled function 00453840
 *
 * Name      : PatrolPath_Find
 * Module    : patrolpath
 * Signature : int32_t PatrolPath_Find(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

int32_t PatrolPath_Find(int32_t parameter1)
{
  uint32_t *unsignedPointer1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  int32_t integerValue4;

  unsignedPointer3 = (uint32_t *)*globalData_005bda70;
  unsignedPointer2 = globalData_005bda70;
  while( true ) {
    unsignedPointer1 = unsignedPointer3;
    if (unsignedPointer1 == (uint32_t *)0x0) {
      return 0;
    }
    integerValue4 = PatrolPath_FromNode(unsignedPointer2);
    if (*(int32_t *)(integerValue4 + 0x28) == parameter1) break;
    unsignedPointer3 = (uint32_t *)*unsignedPointer1;
    unsignedPointer2 = unsignedPointer1;
  }
  return integerValue4;
}
