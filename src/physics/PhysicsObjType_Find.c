/*
 * Project I.G.I. (2000) - decompiled function 004EE140
 *
 * Name      : PhysicsObjType_Find
 * Module    : physics
 * Signature : int32_t PhysicsObjType_Find(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int32_t PhysicsObjType_Find(uint8_t *parameter1)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint8_t *bytePointer3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint8_t *bytePointer6;
  bool byteValue7;

  integerValue5 = 0;
  integerValue2 = PhysicsObjType_GetCount();
  if (0 < integerValue2) {
    do {
      integerValue2 = PhysicsObjType_Get(integerValue5);
      bytePointer3 = (uint8_t *)(integerValue2 + 0x138);
      bytePointer6 = parameter1;
      do {
        byteValue1 = *bytePointer3;
        byteValue7 = byteValue1 < *bytePointer6;
        if (byteValue1 != *bytePointer6) {
label_004ee18a:
          integerValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004ee18f;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer3[1];
        byteValue7 = byteValue1 < bytePointer6[1];
        if (byteValue1 != bytePointer6[1]) goto label_004ee18a;
        bytePointer3 = bytePointer3 + 2;
        bytePointer6 = bytePointer6 + 2;
      } while (byteValue1 != 0);
      integerValue4 = 0;
label_004ee18f:
      if (integerValue4 == 0) {
        return integerValue2;
      }
      integerValue5 = integerValue5 + 1;
      integerValue2 = PhysicsObjType_GetCount();
    } while (integerValue5 < integerValue2);
  }
  return 0;
}
