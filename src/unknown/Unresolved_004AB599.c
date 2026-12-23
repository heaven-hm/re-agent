/*
 * Project I.G.I. (2000) - decompiled function 004AB599
 *
 * Name      : Unresolved_004AB599
 * Module    : unknown
 * Signature : uint8_t ** Unresolved_004AB599(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint8_t ** Unresolved_004AB599(void)
{
  bool byteValue1;
  int32_t * lpAddress;
  LPVOID ptrVal2;
  uint8_t ** uintPtrPtr3;
  int32_t intValue4;
  uint8_t ** lpMem;

  if (globalData_005446c0 == -1) {
    lpMem = &globalPointer_LOOP_005446b0;
  }
  else {
    lpMem = HeapAlloc(globalData_00c32428,0,0x2020);
    if (lpMem == (uint8_t **)0x0) {
      return (uint8_t **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (int32_t *)0x0) {
    ptrVal2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (ptrVal2 != (LPVOID)0x0) {
      if (lpMem == &globalPointer_LOOP_005446b0) {
        if (globalPointer_LOOP_005446b0 == (uint8_t *)0x0) {
          globalPointer_LOOP_005446b0 = (uint8_t *)&globalPointer_LOOP_005446b0;
        }
        if (globalPointer_LOOP_005446b4 == (uint8_t *)0x0) {
          globalPointer_LOOP_005446b4 = (uint8_t *)&globalPointer_LOOP_005446b0;
        }
      }
      else {
        *lpMem = (uint8_t *)&globalPointer_LOOP_005446b0;
        lpMem[1] = globalPointer_LOOP_005446b4;
        globalPointer_LOOP_005446b4 = (uint8_t *)lpMem;
        *(uint8_t ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (uint8_t *)(lpAddress + 0x100000);
      uintPtrPtr3 = lpMem + 6;
      lpMem[3] = (uint8_t *)(lpMem + 0x26);
      lpMem[4] = (uint8_t *)lpAddress;
      lpMem[2] = (uint8_t *)uintPtrPtr3;
      intValue4 = 0;
      do {
        byteValue1 = 0xf < intValue4;
        intValue4 = intValue4 + 1;
        *uintPtrPtr3 = (uint8_t *)((byteValue1 - 1 & 0xf1) - 1);
        uintPtrPtr3[1] = (uint8_t *)0xf1;
        uintPtrPtr3 = uintPtrPtr3 + 2;
      } while (intValue4 < 0x400);
      Crt_MemorySet(lpAddress,0,0x10000);
      for (; lpAddress < lpMem[4] + 0x10000; lpAddress = lpAddress + 0x400) {
        *(uint8_t *)(lpAddress + 0x3e) = 0xff;
        *lpAddress = (int32_t)(lpAddress + 2);
        lpAddress[1] = 0xf0;
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &globalPointer_LOOP_005446b0) {
    HeapFree(globalData_00c32428,0,lpMem);
  }
  return (uint8_t **)0x0;
}
