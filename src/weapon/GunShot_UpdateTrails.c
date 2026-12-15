/*
 * Project I.G.I. (2000) - decompiled function 0047C560
 *
 * Name      : GunShot_UpdateTrails
 * Module    : weapon
 * Signature : void GunShot_UpdateTrails(int32_t parameter1)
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

void GunShot_UpdateTrails(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;

  integerValue3 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x9c)) {
    pointerValue2 = (int32_t *)(parameter1 + 0x900);
    if (*(int32_t *)(parameter1 + 0x9c) < 1) goto label_0047c5cd;
label_0047c580:
    do {
      if (*(int32_t *)(*pointerValue2 + 0x34) == 0) {
        if (*(int32_t *)(*pointerValue2 + 0xc0) != 0) {
          GunShot_RemoveTrailPoly(parameter1,integerValue3);
        }
        *(uint32_t *)(*pointerValue2 + 0x30) = 0;
        integerValue1 = *(int32_t *)(parameter1 + 0x9c) + -1;
        *(int32_t *)(parameter1 + 0x9c) = integerValue1;
        *pointerValue2 = *(int32_t *)(parameter1 + 0x900 + integerValue1 * 4);
        *(uint32_t *)(parameter1 + 0x900 + *(int32_t *)(parameter1 + 0x9c) * 4) = 0;
        if (integerValue3 < *(int32_t *)(parameter1 + 0x9c)) goto label_0047c580;
      }
label_0047c5cd:
      integerValue3 = integerValue3 + 1;
      pointerValue2 = pointerValue2 + 1;
    } while (integerValue3 < *(int32_t *)(parameter1 + 0x9c));
  }
  integerValue3 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x9c)) {
    pointerValue2 = (int32_t *)(parameter1 + 0x900);
    do {
      integerValue1 = *pointerValue2;
      pointerValue2 = pointerValue2 + 1;
      integerValue3 = integerValue3 + 1;
      *(int32_t *)(integerValue1 + 0x34) = *(int32_t *)(integerValue1 + 0x34) + -1;
    } while (integerValue3 < *(int32_t *)(parameter1 + 0x9c));
  }
  return;
}
