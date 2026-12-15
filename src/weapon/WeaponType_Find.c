/*
 * Project I.G.I. (2000) - decompiled function 00413BD0
 *
 * Name      : WeaponType_Find
 * Module    : weapon
 * Signature : int32_t * WeaponType_Find(int32_t arg1)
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

int32_t * WeaponType_Find(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;

  iVal1 = WeaponType_GetCount();
  iVal3 = 0;
  if (0 < iVal1) {
    do {
      ptrVal2 = (int32_t *)WeaponType_Get(iVal3);
      if (*ptrVal2 == arg1) {
        return ptrVal2;
      }
      iVal3 = iVal3 + 1;
    } while (iVal3 < iVal1);
  }
  return (int32_t *)0x0;
}
