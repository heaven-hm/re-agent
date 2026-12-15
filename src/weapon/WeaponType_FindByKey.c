/*
 * Project I.G.I. (2000) - decompiled function 00413C00
 *
 * Name      : WeaponType_FindByKey
 * Module    : weapon
 * Signature : int32_t WeaponType_FindByKey(uint8_t *arg1)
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

int32_t WeaponType_FindByKey(uint8_t *arg1)
{
  uint8_t bVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint8_t * bPtr4;
  int32_t iVal5;
  int32_t iVal6;
  uint8_t * bPtr7;
  bool bVal8;

  iVal2 = WeaponType_GetCount();
  iVal6 = 0;
  if (0 < iVal2) {
    do {
      iVal3 = WeaponType_Get(iVal6);
      bPtr4 = (uint8_t *)(iVal3 + 0x61c);
      bPtr7 = arg1;
      do {
        bVal1 = *bPtr4;
        bVal8 = bVal1 < *bPtr7;
        if (bVal1 != *bPtr7) {
label_00413c4f:
          iVal5 = (1 - (uint32_t)bVal8) - (uint32_t)(bVal8 != 0);
          goto label_00413c54;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr4[1];
        bVal8 = bVal1 < bPtr7[1];
        if (bVal1 != bPtr7[1]) goto label_00413c4f;
        bPtr4 = bPtr4 + 2;
        bPtr7 = bPtr7 + 2;
      } while (bVal1 != 0);
      iVal5 = 0;
label_00413c54:
      if (iVal5 == 0) {
        return iVal3;
      }
      iVal6 = iVal6 + 1;
    } while (iVal6 < iVal2);
  }
  return 0;
}
