/*
 * Project I.G.I. (2000) - decompiled function 004AB891
 *
 * Name      : Unresolved_004AB891
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB891(uint32_t parameter1)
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

int32_t * Unresolved_004AB891(uint32_t parameter1)
{
  int32_t *pointerValue1;
  int32_t integerValue2;
  uint8_t **unsignedPointerPointer3;
  int32_t *pointerValue4;
  int32_t *pointerValue5;
  uint8_t *unsignedPointer6;
  uint8_t **unsignedPointerPointer7;
  int32_t *pointerValue8;
  uint8_t **unsignedPointerPointer9;
  int32_t localValue_8;

  pointerValue8 = (int32_t *)globalPointer_LOOP_005466d0;
  do {
    if (pointerValue8[4] != -1) {
      pointerValue5 = (int32_t *)pointerValue8[2];
      localValue_8 = ((int32_t)pointerValue5 + (-0x18 - (int32_t)pointerValue8) >> 3) * 0x1000 + pointerValue8[4];
      if (pointerValue5 < pointerValue8 + 0x806) {
        do {
          if (((int32_t)parameter1 <= *pointerValue5) && (parameter1 < (uint32_t)pointerValue5[1])) {
            pointerValue4 = (int32_t *)Unresolved_004ABA99(localValue_8,*pointerValue5,parameter1);
            if (pointerValue4 != (int32_t *)0x0) goto label_004ab95c;
            pointerValue5[1] = parameter1;
          }
          pointerValue5 = pointerValue5 + 2;
          localValue_8 = localValue_8 + 0x1000;
        } while (pointerValue5 < pointerValue8 + 0x806);
      }
      pointerValue1 = (int32_t *)pointerValue8[2];
      integerValue2 = pointerValue8[4];
      for (pointerValue5 = pointerValue8 + 6; pointerValue5 < pointerValue1; pointerValue5 = pointerValue5 + 2) {
        if (((int32_t)parameter1 <= *pointerValue5) && (parameter1 < (uint32_t)pointerValue5[1])) {
          pointerValue4 = (int32_t *)Unresolved_004ABA99(integerValue2,*pointerValue5,parameter1);
          if (pointerValue4 != (int32_t *)0x0) {
label_004ab95c:
            globalPointer_LOOP_005466d0 = (uint8_t *)pointerValue8;
            *pointerValue5 = *pointerValue5 - parameter1;
            pointerValue8[2] = (int32_t)pointerValue5;
            return pointerValue4;
          }
          pointerValue5[1] = parameter1;
        }
        integerValue2 = integerValue2 + 0x1000;
      }
    }
    pointerValue8 = (int32_t *)*pointerValue8;
    if (pointerValue8 == (int32_t *)globalPointer_LOOP_005466d0) {
      unsignedPointerPointer9 = &globalPointer_LOOP_005446b0;
      while ((unsignedPointerPointer9[4] == (uint8_t *)0xffffffff || (unsignedPointerPointer9[3] == (uint8_t *)0x0))) {
        unsignedPointerPointer9 = (uint8_t **)*unsignedPointerPointer9;
        if (unsignedPointerPointer9 == &globalPointer_LOOP_005446b0) {
          unsignedPointer6 = (uint8_t *)Unresolved_004AB599();
          if (unsignedPointer6 == (uint8_t *)0x0) {
            return (int32_t *)0x0;
          }
          pointerValue8 = *(int32_t **)(unsignedPointer6 + 0x10);
          *(char *)(pointerValue8 + 2) = (char)parameter1;
          globalPointer_LOOP_005466d0 = unsignedPointer6;
          *pointerValue8 = (int32_t)pointerValue8 + parameter1 + 8;
          pointerValue8[1] = 0xf0 - parameter1;
          *(uint32_t *)(unsignedPointer6 + 0x18) = *(int32_t *)(unsignedPointer6 + 0x18) - (parameter1 & 0xff);
          return pointerValue8 + 0x40;
        }
      }
      unsignedPointerPointer3 = (uint8_t **)unsignedPointerPointer9[3];
      localValue_8 = 0;
      pointerValue8 = (int32_t *)(unsignedPointerPointer9[4] + ((int32_t)unsignedPointerPointer3 + (-0x18 - (int32_t)unsignedPointerPointer9) >> 3) * 0x1000);
      unsignedPointer6 = *unsignedPointerPointer3;
      unsignedPointerPointer7 = unsignedPointerPointer3;
      for (; (unsignedPointer6 == (uint8_t *)0xffffffff && (localValue_8 < 0x10)); localValue_8 = localValue_8 + 1) {
        unsignedPointerPointer7 = unsignedPointerPointer7 + 2;
        unsignedPointer6 = *unsignedPointerPointer7;
      }
      pointerValue5 = VirtualAlloc(pointerValue8,localValue_8 << 0xc,0x1000,4);
      if (pointerValue5 != pointerValue8) {
        return (int32_t *)0x0;
      }
      Unresolved_004ACD10(pointerValue8,localValue_8 << 0xc,0);
      unsignedPointerPointer7 = unsignedPointerPointer3;
      if (0 < localValue_8) {
        pointerValue5 = pointerValue8 + 1;
        do {
          *(uint8_t *)(pointerValue5 + 0x3d) = 0xff;
          pointerValue5[-1] = (int32_t)(pointerValue5 + 1);
          *pointerValue5 = 0xf0;
          *unsignedPointerPointer7 = (uint8_t *)0xf0;
          unsignedPointerPointer7[1] = (uint8_t *)0xf1;
          pointerValue5 = pointerValue5 + 0x400;
          unsignedPointerPointer7 = unsignedPointerPointer7 + 2;
          localValue_8 = localValue_8 + -1;
        } while (localValue_8 != 0);
      }
      for (; (unsignedPointerPointer7 < unsignedPointerPointer9 + 0x806 && (*unsignedPointerPointer7 != (uint8_t *)0xffffffff));
          unsignedPointerPointer7 = unsignedPointerPointer7 + 2) {
      }
      globalPointer_LOOP_005466d0 = (uint8_t *)unsignedPointerPointer9;
      unsignedPointerPointer9[3] = (uint8_t *)(-(uint32_t)(unsignedPointerPointer7 < unsignedPointerPointer9 + 0x806) & (uint32_t)unsignedPointerPointer7);
      *(char *)(pointerValue8 + 2) = (char)parameter1;
      unsignedPointerPointer9[2] = (uint8_t *)unsignedPointerPointer3;
      *unsignedPointerPointer3 = *unsignedPointerPointer3 + -parameter1;
      pointerValue8[1] = pointerValue8[1] - parameter1;
      *pointerValue8 = (int32_t)pointerValue8 + parameter1 + 8;
      return pointerValue8 + 0x40;
    }
  } while( true );
}
