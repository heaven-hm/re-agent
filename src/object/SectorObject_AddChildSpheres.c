/*
 * Project I.G.I. (2000) - decompiled function 004DCBA0
 *
 * Name      : SectorObject_AddChildSpheres
 * Module    : object
 * Signature : void SectorObject_AddChildSpheres(int32_t *parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_AddChildSpheres(int32_t *parameter1,int32_t parameter2)
{
  int32_t integerValue1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;

  pointerValue3 = *(int32_t **)(parameter2 + 8);
  if ((*pointerValue3 != 0) && (pointerValue3 != (int32_t *)0x0)) {
    while( true ) {
      integerValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)pointerValue3[0x1b] + 0xc) + 0xc);
      unsignedPointer2 = (uint32_t *)(*(int32_t *)(parameter1[1] + parameter1[2] * 4) * parameter1[4] + *parameter1);
      *(int32_t *)(parameter1[5] + (int32_t)unsignedPointer2) = parameter1[2];
      parameter1[2] = parameter1[2] + 1;
      *unsignedPointer2 = *(uint32_t *)(integerValue1 + 0x50);
      unsignedPointer2[1] = *(uint32_t *)(integerValue1 + 0x54);
      unsignedPointer2[2] = *(uint32_t *)(integerValue1 + 0x58);
      unsignedPointer2[3] = *(uint32_t *)(integerValue1 + 0x5c);
      SectorObject_AddChildSpheres(parameter1,pointerValue3);
      pointerValue3 = (int32_t *)*pointerValue3;
      if (pointerValue3 == (int32_t *)0x0) break;
      if (*pointerValue3 == 0) {
        return;
      }
      if (pointerValue3 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;
}
