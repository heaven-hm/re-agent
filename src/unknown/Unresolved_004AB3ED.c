/*
 * Project I.G.I. (2000) - decompiled function 004AB3ED
 *
 * Name      : Unresolved_004AB3ED
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004AB3ED(void)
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

uint32_t * Unresolved_004AB3ED(void)
{
  uint32_t *unsignedPointer1;
  LPVOID pointerValue2;

  if (globalData_00c321f4 == globalData_00c321e4) {
    pointerValue2 = HeapReAlloc(globalData_00c32428,0,globalData_00c321f8,(globalData_00c321e4 * 5 + 0x50) * 4);
    if (pointerValue2 == (LPVOID)0x0) {
      return (uint32_t *)0x0;
    }
    globalData_00c321e4 = globalData_00c321e4 + 0x10;
    globalData_00c321f8 = pointerValue2;
  }
  unsignedPointer1 = (uint32_t *)((int32_t)globalData_00c321f8 + globalData_00c321f4 * 0x14);
  pointerValue2 = HeapAlloc(globalData_00c32428,8,0x41c4);
  unsignedPointer1[4] = pointerValue2;
  if (pointerValue2 != (LPVOID)0x0) {
    pointerValue2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    unsignedPointer1[3] = pointerValue2;
    if (pointerValue2 != (LPVOID)0x0) {
      unsignedPointer1[2] = 0xffffffff;
      *unsignedPointer1 = 0;
      unsignedPointer1[1] = 0;
      globalData_00c321f4 = globalData_00c321f4 + 1;
      *(uint32_t *)unsignedPointer1[4] = 0xffffffff;
      return unsignedPointer1;
    }
    HeapFree(globalData_00c32428,0,(LPVOID)unsignedPointer1[4]);
  }
  return (uint32_t *)0x0;
}
