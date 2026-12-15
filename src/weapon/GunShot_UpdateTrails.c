/*
 * Project I.G.I. (2000) - decompiled function 0047C560
 *
 * Name      : GunShot_UpdateTrails
 * Module    : weapon
 * Signature : uint32_t GunShot_UpdateTrails(int32_t arg1)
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

uint32_t GunShot_UpdateTrails(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;

  iVal3 = 0;
  if (0 < *(int32_t *)(arg1 + 0x9c)) {
    ptrVal2 = (int32_t *)(arg1 + 0x900);
    if (*(int32_t *)(arg1 + 0x9c) < 1) goto label_0047c5cd;
label_0047c580:
    do {
      if (*(int32_t *)(*ptrVal2 + 0x34) == 0) {
        if (*(int32_t *)(*ptrVal2 + 0xc0) != 0) {
          GunShot_RemoveTrailPoly(arg1,iVal3);
        }
        *(uint32_t *)(*ptrVal2 + 0x30) = 0;
        iVal1 = *(int32_t *)(arg1 + 0x9c) + -1;
        *(int32_t *)(arg1 + 0x9c) = iVal1;
        *ptrVal2 = *(int32_t *)(arg1 + 0x900 + iVal1 * 4);
        *(uint32_t *)(arg1 + 0x900 + *(int32_t *)(arg1 + 0x9c) * 4) = 0;
        if (iVal3 < *(int32_t *)(arg1 + 0x9c)) goto label_0047c580;
      }
label_0047c5cd:
      iVal3 = iVal3 + 1;
      ptrVal2 = ptrVal2 + 1;
    } while (iVal3 < *(int32_t *)(arg1 + 0x9c));
  }
  iVal3 = 0;
  if (0 < *(int32_t *)(arg1 + 0x9c)) {
    ptrVal2 = (int32_t *)(arg1 + 0x900);
    do {
      iVal1 = *ptrVal2;
      ptrVal2 = ptrVal2 + 1;
      iVal3 = iVal3 + 1;
      *(int32_t *)(iVal1 + 0x34) = *(int32_t *)(iVal1 + 0x34) + -1;
    } while (iVal3 < *(int32_t *)(arg1 + 0x9c));
  }
  return;
}
