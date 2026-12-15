/*
 * Project I.G.I. (2000) - decompiled function 0047C990
 *
 * Name      : GunShot_RemoveTrailPoly
 * Module    : weapon
 * Signature : void GunShot_RemoveTrailPoly(int32_t parameter1,int32_t parameter2)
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

void GunShot_RemoveTrailPoly(int32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;

  integerValue3 = *(int32_t *)(parameter1 + 0x900 + parameter2 * 4);
  integerValue1 = *(int32_t *)(parameter1 + 0x914);
  integerValue2 = *(int32_t *)(integerValue3 + 0xbc);
  *(uint32_t *)(integerValue3 + 0xc0) = 0;
  integerValue6 = *(int32_t *)(integerValue1 + 0x9c) + -1;
  *(int32_t *)(integerValue1 + 0x9c) = integerValue6;
  unsignedPointer5 = (uint32_t *)(integerValue6 * 0x50 + 0x918 + parameter1);
  unsignedPointer7 = (uint32_t *)(integerValue2 * 0x50 + 0x918 + parameter1);
  for (integerValue3 = 0x14; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *unsignedPointer7 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  integerValue3 = 0;
  if (0 < *(int32_t *)(parameter1 + 0x9c)) {
    pointerValue4 = (int32_t *)(parameter1 + 0x900);
    while ((*(int32_t *)(*pointerValue4 + 0xc0) == 0 || (*(int32_t *)(*pointerValue4 + 0xbc) != *(int32_t *)(integerValue1 + 0x9c))))
    {
      integerValue3 = integerValue3 + 1;
      pointerValue4 = pointerValue4 + 1;
      if (*(int32_t *)(parameter1 + 0x9c) <= integerValue3) {
        return;
      }
    }
    *(int32_t *)(*(int32_t *)(parameter1 + 0x900 + integerValue3 * 4) + 0xbc) = integerValue2;
  }
  return;
}
