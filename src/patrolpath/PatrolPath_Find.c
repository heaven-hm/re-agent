/*
 * Project I.G.I. (2000) - decompiled function 00453840
 *
 * Name      : PatrolPath_Find
 * Module    : patrolpath
 * Signature : PatrolPath * PatrolPath_Find(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "patrolpath.h"

PatrolPath * PatrolPath_Find(int intValue)
{
  int32_t itemId = (int32_t)(intValue);
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;
  uint32_t * uintPtr3;
  int32_t intValue4;

  uintPtr3 = (uint32_t *)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005bda70));
  uintPtr2 = globalData_005bda70;
  while( true ) {
    uintPtr1 = uintPtr3;
    if (uintPtr1 == (uint32_t *)0x0) {
      return (PatrolPath *)igi_guest_ptr((uint32_t)(0));
    }
    intValue4 = PatrolPath_FromNode((Node *)(uintptr_t)(uintPtr2));
    if (*(int32_t *)(intValue4 + 0x28) == itemId) break;
    uintPtr3 = (uint32_t *)*uintPtr1;
    uintPtr2 = uintPtr1;
  }
  return (PatrolPath *)igi_guest_ptr((uint32_t)(intValue4));

}
