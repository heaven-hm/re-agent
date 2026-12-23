/*
 * Project I.G.I. (2000) - decompiled function 004A70DF
 *
 * Name      : Unresolved_004A70DF
 * Module    : unknown
 * Signature : uint32_t * Unresolved_004A70DF(void)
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

uint32_t * Unresolved_004A70DF(void)
{
  int32_t intValue1;
  void * ptrVal2;
  uint32_t * uintPtr3;
  int32_t * ptrVal4;

  intValue1 = 0;
  if (0 < globalData_00c321e0) {
    ptrVal4 = globalData_00c311dc;
    do {
      if (*ptrVal4 == 0) {
        ptrVal2 = Crt_MemoryAlloc(0x20);
        ((uint32_t *)igi_ptr((uintptr_t)globalData_00c311dc))[intValue1] = (int32_t)ptrVal2;
        uintPtr3 = (uint32_t *)((uint32_t *)igi_ptr((uintptr_t)globalData_00c311dc))[intValue1];
        if (uintPtr3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
label_004a713a:
        if (uintPtr3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
        uintPtr3[4] = 0xffffffff;
        uintPtr3[1] = 0;
        uintPtr3[3] = 0;
        uintPtr3[2] = 0;
        *uintPtr3 = 0;
        uintPtr3[7] = 0;
        return uintPtr3;
      }
      if ((*(uint8_t *)(*ptrVal4 + 0xc) & 0x83) == 0) {
        uintPtr3 = (uint32_t *)((uint32_t *)igi_ptr((uintptr_t)globalData_00c311dc))[intValue1];
        goto label_004a713a;
      }
      intValue1 = intValue1 + 1;
      ptrVal4 = ptrVal4 + 1;
    } while (intValue1 < globalData_00c321e0);
  }
  return (uint32_t *)0x0;
}
