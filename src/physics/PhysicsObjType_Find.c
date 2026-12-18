/*
 * Project I.G.I. (2000) - decompiled function 004EE140
 *
 * Name      : PhysicsObjType_Find
 * Module    : physics
 * Signature : PhysicsObjType * PhysicsObjType_Find(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

PhysicsObjType * PhysicsObjType_Find(const char * text)
{
  uint8_t * model = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  int32_t count;
  uint8_t * bytePtr3;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t * bytePtr6;
  bool byteValue7;

  intValue5 = 0;
  count = PhysicsObjType_GetCount();
  if (0 < count) {
    do {
      count = PhysicsObjType_Get((int)(intValue5));
      bytePtr3 = ((uint8_t *)igi_ptr((uintptr_t)((count + 0x138))));
      bytePtr6 = model;
      do {
        byteValue1 = *bytePtr3;
        byteValue7 = byteValue1 < *bytePtr6;
        if (byteValue1 != *bytePtr6) {
label_004ee18a:
          intValue4 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_004ee18f;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr3[1];
        byteValue7 = byteValue1 < bytePtr6[1];
        if (byteValue1 != bytePtr6[1]) goto label_004ee18a;
        bytePtr3 = bytePtr3 + 2;
        bytePtr6 = bytePtr6 + 2;
      } while (byteValue1 != 0);
      intValue4 = 0;
label_004ee18f:
      if (intValue4 == 0) {
        return (PhysicsObjType *)igi_guest_ptr((uint32_t)(count));
      }
      intValue5 = intValue5 + 1;
      count = PhysicsObjType_GetCount();
    } while (intValue5 < count);
  }
  return (PhysicsObjType *)igi_guest_ptr((uint32_t)(0));

}
