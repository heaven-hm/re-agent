/*
 * Project I.G.I. (2000) - decompiled function 004AB891
 *
 * Name      : Unresolved_004AB891
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB891(uint32_t param1)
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

int32_t * Unresolved_004AB891(uint32_t param1)
{
  int32_t * ptrVal1;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  uint8_t * uintPtr6;
  uint8_t ** uintPtrPtr7;
  int32_t * ptrVal8;
  uint8_t ** uintPtrPtr9;
  int32_t localVar_8;

  ptrVal8 = (int32_t *)globalPointer_LOOP_005466d0;
  do {
    if (ptrVal8[4] != -1) {
      ptrVal5 = (int32_t *)ptrVal8[2];
      localVar_8 = ((int32_t)ptrVal5 + (-0x18 - (int32_t)ptrVal8) >> 3) * 0x1000 + ptrVal8[4];
      if (ptrVal5 < ptrVal8 + 0x806) {
        do {
          if (((int32_t)param1 <= *ptrVal5) && (param1 < (uint32_t)ptrVal5[1])) {
            ptrVal4 = (int32_t *)Unresolved_004ABA99(localVar_8,*ptrVal5,param1);
            if (ptrVal4 != (int32_t *)0x0) goto label_004ab95c;
            ptrVal5[1] = param1;
          }
          ptrVal5 = ptrVal5 + 2;
          localVar_8 = localVar_8 + 0x1000;
        } while (ptrVal5 < ptrVal8 + 0x806);
      }
      ptrVal1 = (int32_t *)ptrVal8[2];
      intValue2 = ptrVal8[4];
      for (ptrVal5 = ptrVal8 + 6; ptrVal5 < ptrVal1; ptrVal5 = ptrVal5 + 2) {
        if (((int32_t)param1 <= *ptrVal5) && (param1 < (uint32_t)ptrVal5[1])) {
          ptrVal4 = (int32_t *)Unresolved_004ABA99(intValue2,*ptrVal5,param1);
          if (ptrVal4 != (int32_t *)0x0) {
label_004ab95c:
            globalPointer_LOOP_005466d0 = (uint8_t *)ptrVal8;
            *ptrVal5 = *ptrVal5 - param1;
            ptrVal8[2] = (int32_t)ptrVal5;
            return ptrVal4;
          }
          ptrVal5[1] = param1;
        }
        intValue2 = intValue2 + 0x1000;
      }
    }
    ptrVal8 = (int32_t *)*ptrVal8;
    if (ptrVal8 == (int32_t *)globalPointer_LOOP_005466d0) {
      uintPtrPtr9 = &globalPointer_LOOP_005446b0;
      while ((uintPtrPtr9[4] == (uint8_t *)0xffffffff || (uintPtrPtr9[3] == (uint8_t *)0x0))) {
        uintPtrPtr9 = (uint8_t **)*uintPtrPtr9;
        if (uintPtrPtr9 == &globalPointer_LOOP_005446b0) {
          uintPtr6 = (uint8_t *)Unresolved_004AB599();
          if (uintPtr6 == (uint8_t *)0x0) {
            return (int32_t *)0x0;
          }
          ptrVal8 = *(int32_t **)(uintPtr6 + 0x10);
          *(char *)(ptrVal8 + 2) = (char)param1;
          globalPointer_LOOP_005466d0 = uintPtr6;
          *ptrVal8 = (int32_t)ptrVal8 + param1 + 8;
          ptrVal8[1] = 0xf0 - param1;
          *(uint32_t *)(uintPtr6 + 0x18) = *(int32_t *)(uintPtr6 + 0x18) - (param1 & 0xff);
          return ptrVal8 + 0x40;
        }
      }
      uintPtrPtr3 = (uint8_t **)uintPtrPtr9[3];
      localVar_8 = 0;
      ptrVal8 = (int32_t *)(uintPtrPtr9[4] + ((int32_t)uintPtrPtr3 + (-0x18 - (int32_t)uintPtrPtr9) >> 3) * 0x1000);
      uintPtr6 = *uintPtrPtr3;
      uintPtrPtr7 = uintPtrPtr3;
      for (; (uintPtr6 == (uint8_t *)0xffffffff && (localVar_8 < 0x10)); localVar_8 = localVar_8 + 1) {
        uintPtrPtr7 = uintPtrPtr7 + 2;
        uintPtr6 = *uintPtrPtr7;
      }
      ptrVal5 = VirtualAlloc(ptrVal8,localVar_8 << 0xc,0x1000,4);
      if (ptrVal5 != ptrVal8) {
        return (int32_t *)0x0;
      }
      Crt_MemorySet(ptrVal8,localVar_8 << 0xc,0);
      uintPtrPtr7 = uintPtrPtr3;
      if (0 < localVar_8) {
        ptrVal5 = ptrVal8 + 1;
        do {
          *(uint8_t *)(ptrVal5 + 0x3d) = 0xff;
          ptrVal5[-1] = (int32_t)(ptrVal5 + 1);
          *ptrVal5 = 0xf0;
          *uintPtrPtr7 = (uint8_t *)0xf0;
          uintPtrPtr7[1] = (uint8_t *)0xf1;
          ptrVal5 = ptrVal5 + 0x400;
          uintPtrPtr7 = uintPtrPtr7 + 2;
          localVar_8 = localVar_8 + -1;
        } while (localVar_8 != 0);
      }
      for (; (uintPtrPtr7 < uintPtrPtr9 + 0x806 && (*uintPtrPtr7 != (uint8_t *)0xffffffff));
          uintPtrPtr7 = uintPtrPtr7 + 2) {
      }
      globalPointer_LOOP_005466d0 = (uint8_t *)uintPtrPtr9;
      uintPtrPtr9[3] = (uint8_t *)(-(uint32_t)(uintPtrPtr7 < uintPtrPtr9 + 0x806) & (uint32_t)uintPtrPtr7);
      *(char *)(ptrVal8 + 2) = (char)param1;
      uintPtrPtr9[2] = (uint8_t *)uintPtrPtr3;
      *uintPtrPtr3 = *uintPtrPtr3 + -param1;
      ptrVal8[1] = ptrVal8[1] - param1;
      *ptrVal8 = (int32_t)ptrVal8 + param1 + 8;
      return ptrVal8 + 0x40;
    }
  } while( true );
}
