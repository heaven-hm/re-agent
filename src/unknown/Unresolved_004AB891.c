/*
 * Project I.G.I. (2000) - decompiled function 004AB891
 *
 * Name      : Unresolved_004AB891
 * Module    : unknown
 * Signature : int32_t * Unresolved_004AB891(uint32_t arg1)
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

int32_t * Unresolved_004AB891(uint32_t arg1)
{
  int32_t * ptrVal1;
  int32_t iVal2;
  uint8_t ** uPtrPtr3;
  int32_t * ptrVal4;
  int32_t * ptrVal5;
  uint8_t * uPtr6;
  uint8_t ** uPtrPtr7;
  int32_t * ptrVal8;
  uint8_t ** uPtrPtr9;
  int32_t local_8;

  ptrVal8 = (int32_t *)globalPointer_LOOP_005466d0;
  do {
    if (ptrVal8[4] != -1) {
      ptrVal5 = (int32_t *)ptrVal8[2];
      local_8 = ((int32_t)ptrVal5 + (-0x18 - (int32_t)ptrVal8) >> 3) * 0x1000 + ptrVal8[4];
      if (ptrVal5 < ptrVal8 + 0x806) {
        do {
          if (((int32_t)arg1 <= *ptrVal5) && (arg1 < (uint32_t)ptrVal5[1])) {
            ptrVal4 = (int32_t *)Unresolved_004ABA99(local_8,*ptrVal5,arg1);
            if (ptrVal4 != (int32_t *)0x0) goto label_004ab95c;
            ptrVal5[1] = arg1;
          }
          ptrVal5 = ptrVal5 + 2;
          local_8 = local_8 + 0x1000;
        } while (ptrVal5 < ptrVal8 + 0x806);
      }
      ptrVal1 = (int32_t *)ptrVal8[2];
      iVal2 = ptrVal8[4];
      for (ptrVal5 = ptrVal8 + 6; ptrVal5 < ptrVal1; ptrVal5 = ptrVal5 + 2) {
        if (((int32_t)arg1 <= *ptrVal5) && (arg1 < (uint32_t)ptrVal5[1])) {
          ptrVal4 = (int32_t *)Unresolved_004ABA99(iVal2,*ptrVal5,arg1);
          if (ptrVal4 != (int32_t *)0x0) {
label_004ab95c:
            globalPointer_LOOP_005466d0 = (uint8_t *)ptrVal8;
            *ptrVal5 = *ptrVal5 - arg1;
            ptrVal8[2] = (int32_t)ptrVal5;
            return ptrVal4;
          }
          ptrVal5[1] = arg1;
        }
        iVal2 = iVal2 + 0x1000;
      }
    }
    ptrVal8 = (int32_t *)*ptrVal8;
    if (ptrVal8 == (int32_t *)globalPointer_LOOP_005466d0) {
      uPtrPtr9 = &globalPointer_LOOP_005446b0;
      while ((uPtrPtr9[4] == (uint8_t *)0xffffffff || (uPtrPtr9[3] == (uint8_t *)0x0))) {
        uPtrPtr9 = (uint8_t **)*uPtrPtr9;
        if (uPtrPtr9 == &globalPointer_LOOP_005446b0) {
          uPtr6 = (uint8_t *)Unresolved_004AB599();
          if (uPtr6 == (uint8_t *)0x0) {
            return (int32_t *)0x0;
          }
          ptrVal8 = *(int32_t **)(uPtr6 + 0x10);
          *(char *)(ptrVal8 + 2) = (char)arg1;
          globalPointer_LOOP_005466d0 = uPtr6;
          *ptrVal8 = (int32_t)ptrVal8 + arg1 + 8;
          ptrVal8[1] = 0xf0 - arg1;
          *(uint32_t *)(uPtr6 + 0x18) = *(int32_t *)(uPtr6 + 0x18) - (arg1 & 0xff);
          return ptrVal8 + 0x40;
        }
      }
      uPtrPtr3 = (uint8_t **)uPtrPtr9[3];
      local_8 = 0;
      ptrVal8 = (int32_t *)(uPtrPtr9[4] + ((int32_t)uPtrPtr3 + (-0x18 - (int32_t)uPtrPtr9) >> 3) * 0x1000);
      uPtr6 = *uPtrPtr3;
      uPtrPtr7 = uPtrPtr3;
      for (; (uPtr6 == (uint8_t *)0xffffffff && (local_8 < 0x10)); local_8 = local_8 + 1) {
        uPtrPtr7 = uPtrPtr7 + 2;
        uPtr6 = *uPtrPtr7;
      }
      ptrVal5 = VirtualAlloc(ptrVal8,local_8 << 0xc,0x1000,4);
      if (ptrVal5 != ptrVal8) {
        return (int32_t *)0x0;
      }
      Unresolved_004ACD10(ptrVal8,local_8 << 0xc,0);
      uPtrPtr7 = uPtrPtr3;
      if (0 < local_8) {
        ptrVal5 = ptrVal8 + 1;
        do {
          *(uint8_t *)(ptrVal5 + 0x3d) = 0xff;
          ptrVal5[-1] = (int32_t)(ptrVal5 + 1);
          *ptrVal5 = 0xf0;
          *uPtrPtr7 = (uint8_t *)0xf0;
          uPtrPtr7[1] = (uint8_t *)0xf1;
          ptrVal5 = ptrVal5 + 0x400;
          uPtrPtr7 = uPtrPtr7 + 2;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
      for (; (uPtrPtr7 < uPtrPtr9 + 0x806 && (*uPtrPtr7 != (uint8_t *)0xffffffff));
          uPtrPtr7 = uPtrPtr7 + 2) {
      }
      globalPointer_LOOP_005466d0 = (uint8_t *)uPtrPtr9;
      uPtrPtr9[3] = (uint8_t *)(-(uint32_t)(uPtrPtr7 < uPtrPtr9 + 0x806) & (uint32_t)uPtrPtr7);
      *(char *)(ptrVal8 + 2) = (char)arg1;
      uPtrPtr9[2] = (uint8_t *)uPtrPtr3;
      *uPtrPtr3 = *uPtrPtr3 + -arg1;
      ptrVal8[1] = ptrVal8[1] - arg1;
      *ptrVal8 = (int32_t)ptrVal8 + arg1 + 8;
      return ptrVal8 + 0x40;
    }
  } while( true );
}
