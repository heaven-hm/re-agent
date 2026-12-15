/*
 * Project I.G.I. (2000) - decompiled function 0047C990
 *
 * Name      : GunShot_RemoveTrailPoly
 * Module    : weapon
 * Signature : uint32_t GunShot_RemoveTrailPoly(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShot_RemoveTrailPoly(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t * ptrVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  uint32_t * uPtr7;

  iVal3 = *(int32_t *)(arg1 + 0x900 + arg2 * 4);
  iVal1 = *(int32_t *)(arg1 + 0x914);
  iVal2 = *(int32_t *)(iVal3 + 0xbc);
  *(uint32_t *)(iVal3 + 0xc0) = 0;
  iVal6 = *(int32_t *)(iVal1 + 0x9c) + -1;
  *(int32_t *)(iVal1 + 0x9c) = iVal6;
  uPtr5 = (uint32_t *)(iVal6 * 0x50 + 0x918 + arg1);
  uPtr7 = (uint32_t *)(iVal2 * 0x50 + 0x918 + arg1);
  for (iVal3 = 0x14; iVal3 != 0; iVal3 = iVal3 + -1) {
    *uPtr7 = *uPtr5;
    uPtr5 = uPtr5 + 1;
    uPtr7 = uPtr7 + 1;
  }
  iVal3 = 0;
  if (0 < *(int32_t *)(arg1 + 0x9c)) {
    ptrVal4 = (int32_t *)(arg1 + 0x900);
    while ((*(int32_t *)(*ptrVal4 + 0xc0) == 0 || (*(int32_t *)(*ptrVal4 + 0xbc) != *(int32_t *)(iVal1 + 0x9c))))
    {
      iVal3 = iVal3 + 1;
      ptrVal4 = ptrVal4 + 1;
      if (*(int32_t *)(arg1 + 0x9c) <= iVal3) {
        return;
      }
    }
    *(int32_t *)(*(int32_t *)(arg1 + 0x900 + iVal3 * 4) + 0xbc) = iVal2;
  }
  return;
}
