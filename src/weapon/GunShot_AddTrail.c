/*
 * Project I.G.I. (2000) - decompiled function 0047C4C0
 *
 * Name      : GunShot_AddTrail
 * Module    : weapon
 * Signature : uint32_t GunShot_AddTrail(int32_t text, uint32_t * valueA, uint32_t * valueB, uint32_t from, uint32_t targetOffset, uint32_t length, uint32_t life)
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

uint32_t GunShot_AddTrail(int32_t text, uint32_t * valueA, uint32_t * valueB, uint32_t from, uint32_t targetOffset, uint32_t length, uint32_t life)
{
  uint32_t * uintPtr1;
  int32_t intValue2;
  int32_t * ptrVal3;
  uint32_t * uintPtr4;

  intValue2 = 0;
  ptrVal3 = (int32_t *)(text + 0x548);
  do {
    if (*ptrVal3 == 0) {
      uintPtr1 = (uint32_t *)(text + 0x518 + intValue2 * 200);
      *(uint32_t **)(text + 0x900 + *(int32_t *)(text + 0x9c) * 4) = uintPtr1;
      *(int32_t *)(text + 0x9c) = *(int32_t *)(text + 0x9c) + 1;
      uintPtr4 = uintPtr1;
      for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr4 = *valueA;
        valueA = valueA + 1;
        uintPtr4 = uintPtr4 + 1;
      }
      uintPtr4 = uintPtr1 + 6;
      for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
        *uintPtr4 = *valueB;
        valueB = valueB + 1;
        uintPtr4 = uintPtr4 + 1;
      }
      uintPtr1[0xe] = from;
      uintPtr1[0xd] = life;
      uintPtr1[0xc] = 1;
      uintPtr1[0xf] = targetOffset;
      uintPtr1[0x10] = length;
      uintPtr1[0x30] = 0;
      return 0;
    }
    intValue2 = intValue2 + 1;
    ptrVal3 = ptrVal3 + 0x32;
  } while (intValue2 < 5);
  return 0;
}
