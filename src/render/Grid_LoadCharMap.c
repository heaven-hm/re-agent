/*
 * Project I.G.I. (2000) - decompiled function 004B75C0
 *
 * Name      : Grid_LoadCharMap
 * Module    : render
 * Signature : int32_t Grid_LoadCharMap(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

int32_t Grid_LoadCharMap(int32_t parameter1,uint32_t parameter2)
{
  uint8_t unsignedValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint8_t *unsignedPointer5;
  int32_t integerValue6;

  Sprite_SetFixed(parameter2,1);
  integerValue2 = Grid_New(*(uint32_t *)(parameter1 + 0x10),*(uint32_t *)(parameter1 + 0x14),parameter2);
  integerValue3 = 0;
  integerValue4 = 0;
  if (*(int32_t *)(parameter1 + 0x14) < 1) {
    return integerValue2;
  }
  do {
    integerValue6 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x10)) {
      unsignedPointer5 = (uint8_t *)(integerValue4 * 0x10 + 0x24 + parameter1);
      do {
        unsignedValue1 = *unsignedPointer5;
        unsignedPointer5 = unsignedPointer5 + 0x10;
        *(uint8_t *)(integerValue4 + 0x10 + integerValue2) = unsignedValue1;
        integerValue4 = integerValue4 + 1;
        integerValue6 = integerValue6 + 1;
      } while (integerValue6 < *(int32_t *)(parameter1 + 0x10));
    }
    integerValue3 = integerValue3 + 1;
  } while (integerValue3 < *(int32_t *)(parameter1 + 0x14));
  return integerValue2;
}
