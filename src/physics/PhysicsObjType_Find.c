/*
 * Project I.G.I. (2000) - decompiled function 004EE140
 *
 * Name      : PhysicsObjType_Find
 * Module    : physics
 * Signature : int32_t PhysicsObjType_Find(uint8_t *arg1)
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

int32_t PhysicsObjType_Find(uint8_t *arg1)
{
  uint8_t bVal1;
  int32_t iVal2;
  uint8_t * bPtr3;
  int32_t iVal4;
  int32_t iVal5;
  uint8_t * bPtr6;
  bool bVal7;

  iVal5 = 0;
  iVal2 = PhysicsObjType_GetCount();
  if (0 < iVal2) {
    do {
      iVal2 = PhysicsObjType_Get(iVal5);
      bPtr3 = (uint8_t *)(iVal2 + 0x138);
      bPtr6 = arg1;
      do {
        bVal1 = *bPtr3;
        bVal7 = bVal1 < *bPtr6;
        if (bVal1 != *bPtr6) {
label_004ee18a:
          iVal4 = (1 - (uint32_t)bVal7) - (uint32_t)(bVal7 != 0);
          goto label_004ee18f;
        }
        if (bVal1 == 0) break;
        bVal1 = bPtr3[1];
        bVal7 = bVal1 < bPtr6[1];
        if (bVal1 != bPtr6[1]) goto label_004ee18a;
        bPtr3 = bPtr3 + 2;
        bPtr6 = bPtr6 + 2;
      } while (bVal1 != 0);
      iVal4 = 0;
label_004ee18f:
      if (iVal4 == 0) {
        return iVal2;
      }
      iVal5 = iVal5 + 1;
      iVal2 = PhysicsObjType_GetCount();
    } while (iVal5 < iVal2);
  }
  return 0;
}
