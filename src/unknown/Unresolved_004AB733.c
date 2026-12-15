/*
 * Project I.G.I. (2000) - decompiled function 004AB733
 *
 * Name      : Unresolved_004AB733
 * Module    : unknown
 * Signature : void Unresolved_004AB733(int32_t parameter1)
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

void Unresolved_004AB733(int32_t parameter1)
{
  BOOL BVar1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint8_t *unsignedPointer4;
  uint8_t *unsignedPointer5;
  int32_t localValue_8;

  unsignedPointer4 = globalPointer_LOOP_005446b4;
  do {
    unsignedPointer5 = unsignedPointer4;
    if (*(int32_t *)(unsignedPointer4 + 0x10) != -1) {
      localValue_8 = 0;
      pointerValue2 = (int32_t *)(unsignedPointer4 + 0x2010);
      integerValue3 = 0x3ff000;
      do {
        if (*pointerValue2 == 0xf0) {
          BVar1 = VirtualFree((LPVOID)(integerValue3 + *(int32_t *)(unsignedPointer4 + 0x10)),0x1000,0x4000);
          if (BVar1 != 0) {
            *pointerValue2 = -1;
            globalData_00936200 = globalData_00936200 + -1;
            if ((*(int32_t **)(unsignedPointer4 + 0xc) == (int32_t *)0x0) || (pointerValue2 < *(int32_t **)(unsignedPointer4 + 0xc))) {
              *(int32_t **)(unsignedPointer4 + 0xc) = pointerValue2;
            }
            localValue_8 = localValue_8 + 1;
            parameter1 = parameter1 + -1;
            if (parameter1 == 0) break;
          }
        }
        integerValue3 = integerValue3 + -0x1000;
        pointerValue2 = pointerValue2 + -2;
      } while (-1 < integerValue3);
      unsignedPointer5 = *(uint8_t **)(unsignedPointer4 + 4);
      if ((localValue_8 != 0) && (*(int32_t *)(unsignedPointer4 + 0x18) == -1)) {
        pointerValue2 = (int32_t *)(unsignedPointer4 + 0x20);
        integerValue3 = 1;
        do {
          if (*pointerValue2 != -1) break;
          integerValue3 = integerValue3 + 1;
          pointerValue2 = pointerValue2 + 2;
        } while (integerValue3 < 0x400);
        if (integerValue3 == 0x400) {
          Unresolved_004AB6DD(unsignedPointer4);
        }
      }
    }
    if ((unsignedPointer5 == globalPointer_LOOP_005446b4) || (unsignedPointer4 = unsignedPointer5, parameter1 < 1)) {
      return;
    }
  } while( true );
}
