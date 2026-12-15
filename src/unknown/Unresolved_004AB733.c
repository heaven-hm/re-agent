/*
 * Project I.G.I. (2000) - decompiled function 004AB733
 *
 * Name      : Unresolved_004AB733
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AB733(int32_t arg1)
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

uint32_t Unresolved_004AB733(int32_t arg1)
{
  BOOL BVar1;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint8_t * uPtr4;
  uint8_t * uPtr5;
  int32_t local_8;

  uPtr4 = globalPointer_LOOP_005446b4;
  do {
    uPtr5 = uPtr4;
    if (*(int32_t *)(uPtr4 + 0x10) != -1) {
      local_8 = 0;
      ptrVal2 = (int32_t *)(uPtr4 + 0x2010);
      iVal3 = 0x3ff000;
      do {
        if (*ptrVal2 == 0xf0) {
          BVar1 = VirtualFree((LPVOID)(iVal3 + *(int32_t *)(uPtr4 + 0x10)),0x1000,0x4000);
          if (BVar1 != 0) {
            *ptrVal2 = -1;
            globalData_00936200 = globalData_00936200 + -1;
            if ((*(int32_t **)(uPtr4 + 0xc) == (int32_t *)0x0) || (ptrVal2 < *(int32_t **)(uPtr4 + 0xc))) {
              *(int32_t **)(uPtr4 + 0xc) = ptrVal2;
            }
            local_8 = local_8 + 1;
            arg1 = arg1 + -1;
            if (arg1 == 0) break;
          }
        }
        iVal3 = iVal3 + -0x1000;
        ptrVal2 = ptrVal2 + -2;
      } while (-1 < iVal3);
      uPtr5 = *(uint8_t **)(uPtr4 + 4);
      if ((local_8 != 0) && (*(int32_t *)(uPtr4 + 0x18) == -1)) {
        ptrVal2 = (int32_t *)(uPtr4 + 0x20);
        iVal3 = 1;
        do {
          if (*ptrVal2 != -1) break;
          iVal3 = iVal3 + 1;
          ptrVal2 = ptrVal2 + 2;
        } while (iVal3 < 0x400);
        if (iVal3 == 0x400) {
          Unresolved_004AB6DD(uPtr4);
        }
      }
    }
    if ((uPtr5 == globalPointer_LOOP_005446b4) || (uPtr4 = uPtr5, arg1 < 1)) {
      return;
    }
  } while( true );
}
