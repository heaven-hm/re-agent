/*
 * Project I.G.I. (2000) - decompiled function 004DCBA0
 *
 * Name      : SectorObject_AddChildSpheres
 * Module    : object
 * Signature : uint32_t SectorObject_AddChildSpheres(int32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t SectorObject_AddChildSpheres(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;

  ptrVal3 = *(int32_t **)(arg2 + 8);
  if ((*ptrVal3 != 0) && (ptrVal3 != (int32_t *)0x0)) {
    while( true ) {
      iVal1 = *(int32_t *)(*(int32_t *)(*(int32_t *)ptrVal3[0x1b] + 0xc) + 0xc);
      uPtr2 = (uint32_t *)(*(int32_t *)(arg1[1] + arg1[2] * 4) * arg1[4] + *arg1);
      *(int32_t *)(arg1[5] + (int32_t)uPtr2) = arg1[2];
      arg1[2] = arg1[2] + 1;
      *uPtr2 = *(uint32_t *)(iVal1 + 0x50);
      uPtr2[1] = *(uint32_t *)(iVal1 + 0x54);
      uPtr2[2] = *(uint32_t *)(iVal1 + 0x58);
      uPtr2[3] = *(uint32_t *)(iVal1 + 0x5c);
      ((uint32_t (*)())SectorObject_AddChildSpheres)(arg1,ptrVal3);
      ptrVal3 = (int32_t *)*ptrVal3;
      if (ptrVal3 == (int32_t *)0x0) break;
      if (*ptrVal3 == 0) {
        return;
      }
      if (ptrVal3 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
