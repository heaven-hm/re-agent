/*
 * Project I.G.I. (2000) - decompiled function 0052BF00
 *
 * Name      : DiscardTerrain_CollQuery
 * Module    : discardterrain
 * Signature : void DiscardTerrain_CollQuery(DiscardTerrain * discardTerrain, CollQuery * collQuery)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_CollQuery(DiscardTerrain * discardTerrain, CollQuery * collQuery)
{
  int32_t deltaTime = (int32_t)igi_guest_addr((const void *)(discardTerrain));
  int32_t * quat = (int32_t *)igi_ptr((uintptr_t)(collQuery));
  double * doublePtr1;
  int32_t intValue2;
  int32_t intValue3;

  intValue3 = 0;
  if (0 < quat[1]) {
    intValue2 = 0;
    do {
      doublePtr1 = (double *)(intValue2 + *quat);
      if (((*(double *)(deltaTime + 0x108) < *doublePtr1 != *(double *)(deltaTime + 0x120) < *doublePtr1) &&
          (*(double *)(deltaTime + 0x110) < doublePtr1[1] != *(double *)(deltaTime + 0x128) < doublePtr1[1])) &&
         (*(double *)(deltaTime + 0x118) < doublePtr1[2] != *(double *)(deltaTime + 0x130) < doublePtr1[2])) {
        *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)quat + intValue3 + 0xc)) = 0;
      }
      intValue3 = intValue3 + 1;
      intValue2 = intValue2 + 0x18;
    } while (intValue3 < quat[1]);
  }
  return;

}
