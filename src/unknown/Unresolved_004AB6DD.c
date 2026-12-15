/*
 * Project I.G.I. (2000) - decompiled function 004AB6DD
 *
 * Name      : Unresolved_004AB6DD
 * Module    : unknown
 * Signature : void Unresolved_004AB6DD(uint8_t **parameter1)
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

void Unresolved_004AB6DD(uint8_t **parameter1)
{
  VirtualFree(parameter1[4],0,0x8000);
  if ((uint8_t **)globalPointer_LOOP_005466d0 == parameter1) {
    globalPointer_LOOP_005466d0 = parameter1[1];
  }
  if (parameter1 == &globalPointer_LOOP_005446b0) {
    globalData_005446c0 = 0xffffffff;
    return;
  }
  *(uint8_t **)parameter1[1] = *parameter1;
  *(uint8_t **)(*parameter1 + 4) = parameter1[1];
  HeapFree(globalData_00c32428,0,parameter1);
  return;
}
