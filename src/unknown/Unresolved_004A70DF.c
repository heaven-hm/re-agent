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
  int32_t iVal1;
  void * ptrVal2;
  uint32_t * uPtr3;
  int32_t * ptrVal4;

  iVal1 = 0;
  if (0 < globalData_00c321e0) {
    ptrVal4 = globalData_00c311dc;
    do {
      if (*ptrVal4 == 0) {
        ptrVal2 = Unresolved_004AA670(0x20);
        globalData_00c311dc[iVal1] = (int32_t)ptrVal2;
        uPtr3 = (uint32_t *)globalData_00c311dc[iVal1];
        if (uPtr3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
label_004a713a:
        if (uPtr3 == (uint32_t *)0x0) {
          return (uint32_t *)0x0;
        }
        uPtr3[4] = 0xffffffff;
        uPtr3[1] = 0;
        uPtr3[3] = 0;
        uPtr3[2] = 0;
        *uPtr3 = 0;
        uPtr3[7] = 0;
        return uPtr3;
      }
      if ((*(uint8_t *)(*ptrVal4 + 0xc) & 0x83) == 0) {
        uPtr3 = (uint32_t *)globalData_00c311dc[iVal1];
        goto label_004a713a;
      }
      iVal1 = iVal1 + 1;
      ptrVal4 = ptrVal4 + 1;
    } while (iVal1 < globalData_00c321e0);
  }
  return (uint32_t *)0x0;
}
