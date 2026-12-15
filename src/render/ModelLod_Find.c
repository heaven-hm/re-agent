/*
 * Project I.G.I. (2000) - decompiled function 004CEE30
 *
 * Name      : ModelLod_Find
 * Module    : render
 * Signature : uint32_t * ModelLod_Find(uint8_t *parameter1)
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

uint32_t * ModelLod_Find(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint32_t *unsignedPointer2;
  uint32_t *unsignedPointer3;
  uint32_t *unsignedPointer4;
  uint8_t *bytePointer5;
  int32_t integerValue6;
  uint8_t *bytePointer7;
  bool byteValue8;

  unsignedPointer4 = (uint32_t *)*globalData_00a4ec60;
  unsignedPointer3 = globalData_00a4ec60;
  do {
    unsignedPointer2 = unsignedPointer4;
    if (unsignedPointer2 == (uint32_t *)0x0) {
      return (uint32_t *)0x0;
    }
    unsignedPointer4 = (uint32_t *)unsignedPointer3[10];
    for (unsignedPointer3 = *(uint32_t **)unsignedPointer3[10]; unsignedPointer3 != (uint32_t *)0x0;
        unsignedPointer3 = (uint32_t *)*unsignedPointer3) {
      bytePointer7 = (uint8_t *)unsignedPointer4[2];
      bytePointer5 = parameter1;
      do {
        byteValue1 = *bytePointer5;
        byteValue8 = byteValue1 < *bytePointer7;
        if (byteValue1 != *bytePointer7) {
label_004cee74:
          integerValue6 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_004cee79;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer5[1];
        byteValue8 = byteValue1 < bytePointer7[1];
        if (byteValue1 != bytePointer7[1]) goto label_004cee74;
        bytePointer5 = bytePointer5 + 2;
        bytePointer7 = bytePointer7 + 2;
      } while (byteValue1 != 0);
      integerValue6 = 0;
label_004cee79:
      if (integerValue6 == 0) {
        return unsignedPointer4;
      }
      unsignedPointer4 = unsignedPointer3;
    }
    unsignedPointer4 = (uint32_t *)*unsignedPointer2;
    unsignedPointer3 = unsignedPointer2;
  } while( true );
}
