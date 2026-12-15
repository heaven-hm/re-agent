/*
 * Project I.G.I. (2000) - decompiled function 0047CE70
 *
 * Name      : AmmoList_SetLimit
 * Module    : weapon
 * Signature : uint32_t AmmoList_SetLimit(int32_t *arg1, int32_t arg2, int32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t AmmoList_SetLimit(int32_t *arg1, int32_t arg2, int32_t arg3)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t * ptrVal3;
  int32_t iVal4;

  iVal4 = 0;
  iVal1 = *arg1;
  if (0 < iVal1) {
    ptrVal3 = arg1 + 1;
    do {
      if (*ptrVal3 == arg2) {
        if (ptrVal3 != (int32_t *)0x0) {
          ptrVal2 = ptrVal3 + 2;
          *ptrVal2 = arg3;
          goto label_0047cea8;
        }
        break;
      }
      iVal4 = iVal4 + 1;
      ptrVal3 = ptrVal3 + 3;
    } while (iVal4 < iVal1);
  }
  ptrVal3 = arg1 + iVal1 * 3 + 1;
  ptrVal2 = ptrVal3 + 2;
  *ptrVal3 = arg2;
  *ptrVal2 = arg3;
  *arg1 = *arg1 + 1;
label_0047cea8:
  if (*ptrVal2 != -1) {
    if (ptrVal3[1] < 0) {
      ptrVal3[1] = 0;
      return;
    }
    if (*ptrVal2 < ptrVal3[1]) {
      ptrVal3[1] = *ptrVal2;
    }
  }
  return;
}
