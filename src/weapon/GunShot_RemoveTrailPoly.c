/*
 * Project I.G.I. (2000) - decompiled function 0047C990
 *
 * Name      : GunShot_RemoveTrailPoly
 * Module    : weapon
 * Signature : void GunShot_RemoveTrailPoly(GunShot * gunShot, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_RemoveTrailPoly(GunShot * gunShot, int intValue)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  uint32_t * uintPtr5;
  int32_t intValue6;
  uint32_t * uintPtr7;

  intValue3 = *(int32_t *)(text + 0x900 + index * 4);
  intValue1 = *(int32_t *)(text + 0x914);
  intValue2 = *(int32_t *)(intValue3 + 0xbc);
  *(uint32_t *)(intValue3 + 0xc0) = 0;
  intValue6 = *(int32_t *)(intValue1 + 0x9c) + -1;
  *(int32_t *)(intValue1 + 0x9c) = intValue6;
  uintPtr5 = (uint32_t *)(intValue6 * 0x50 + 0x918 + text);
  uintPtr7 = (uint32_t *)(intValue2 * 0x50 + 0x918 + text);
  for (intValue3 = 0x14; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  intValue3 = 0;
  if (0 < *(int32_t *)(text + 0x9c)) {
    ptrVal4 = (int32_t *)(text + 0x900);
    while ((*(int32_t *)(*ptrVal4 + 0xc0) == 0 || (*(int32_t *)(*ptrVal4 + 0xbc) != *(int32_t *)(intValue1 + 0x9c))))
    {
      intValue3 = intValue3 + 1;
      ptrVal4 = ptrVal4 + 1;
      if (*(int32_t *)(text + 0x9c) <= intValue3) {
        return;
      }
    }
    *(int32_t *)(*(int32_t *)(text + 0x900 + intValue3 * 4) + 0xbc) = intValue2;
  }
  return;

}
