/*
 * Project I.G.I. (2000) - decompiled function 004AB733
 *
 * Name      : Unresolved_004AB733
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AB733(int32_t param1)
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

uint32_t Unresolved_004AB733(int32_t param1)
{
  BOOL BVar1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint8_t * uintPtr4;
  uint8_t * uintPtr5;
  int32_t localVar_8;

  uintPtr4 = globalPointer_LOOP_005446b4;
  do {
    uintPtr5 = uintPtr4;
    if (*(int32_t *)(uintPtr4 + 0x10) != -1) {
      localVar_8 = 0;
      ptrVal2 = (int32_t *)(uintPtr4 + 0x2010);
      intValue3 = 0x3ff000;
      do {
        if (*ptrVal2 == 0xf0) {
          BVar1 = VirtualFree((LPVOID)(intValue3 + *(int32_t *)(uintPtr4 + 0x10)),0x1000,0x4000);
          if (BVar1 != 0) {
            *ptrVal2 = -1;
            globalData_00936200 = globalData_00936200 + -1;
            if ((*(int32_t **)(uintPtr4 + 0xc) == (int32_t *)0x0) || (ptrVal2 < *(int32_t **)(uintPtr4 + 0xc))) {
              *(int32_t **)(uintPtr4 + 0xc) = ptrVal2;
            }
            localVar_8 = localVar_8 + 1;
            param1 = param1 + -1;
            if (param1 == 0) break;
          }
        }
        intValue3 = intValue3 + -0x1000;
        ptrVal2 = ptrVal2 + -2;
      } while (-1 < intValue3);
      uintPtr5 = *(uint8_t **)(uintPtr4 + 4);
      if ((localVar_8 != 0) && (*(int32_t *)(uintPtr4 + 0x18) == -1)) {
        ptrVal2 = (int32_t *)(uintPtr4 + 0x20);
        intValue3 = 1;
        do {
          if (*ptrVal2 != -1) break;
          intValue3 = intValue3 + 1;
          ptrVal2 = ptrVal2 + 2;
        } while (intValue3 < 0x400);
        if (intValue3 == 0x400) {
          Unresolved_004AB6DD(uintPtr4);
        }
      }
    }
    if ((uintPtr5 == globalPointer_LOOP_005446b4) || (uintPtr4 = uintPtr5, param1 < 1)) {
      return 0;
    }
  } while( true );
}
