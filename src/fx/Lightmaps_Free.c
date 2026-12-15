/*
 * Project I.G.I. (2000) - decompiled function 005237E0
 *
 * Name      : Lightmaps_Free
 * Module    : fx
 * Signature : void Lightmaps_Free(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Lightmaps_Free(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;

  integerValue1 = parameter1;
  if (*(int32_t *)(parameter1 + 0x38) != 0) {
    integerValue2 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x2c)) {
      parameter1 = 0;
      do {
        unsignedPointer4 = (uint32_t *)(parameter1 + *(int32_t *)(integerValue1 + 0x38));
        Mem_Free(unsignedPointer4[6]);
        unsignedPointer4[6] = 0;
        Mem_Free(unsignedPointer4[5]);
        unsignedPointer4[5] = 0;
        Mem_Free(unsignedPointer4[1]);
        unsignedPointer4[1] = 0;
        Mem_Free(*unsignedPointer4);
        *unsignedPointer4 = 0;
        Mem_Free(unsignedPointer4[9]);
        unsignedPointer4[9] = 0;
        Mem_Free(unsignedPointer4[4]);
        unsignedPointer4[4] = 0;
        Mem_Free(unsignedPointer4[3]);
        unsignedPointer4[3] = 0;
        Mem_Free(unsignedPointer4[2]);
        unsignedPointer4[2] = 0;
        integerValue2 = integerValue2 + 1;
        parameter1 = parameter1 + 0x28;
      } while (integerValue2 < *(int32_t *)(integerValue1 + 0x2c));
    }
    Mem_Free(*(uint32_t *)(integerValue1 + 0x38));
    *(uint32_t *)(integerValue1 + 0x38) = 0;
  }
  integerValue2 = 0;
  if (0 < *(int32_t *)(integerValue1 + 0x2c)) {
    integerValue3 = integerValue1 + 0x3c;
    do {
      LightmapTex_Free(integerValue3);
      integerValue2 = integerValue2 + 1;
      integerValue3 = integerValue3 + 0x2c;
    } while (integerValue2 < *(int32_t *)(integerValue1 + 0x2c));
  }
  if (*(int32_t *)(integerValue1 + 0x24) != 0) {
    Resource_Flush(integerValue1);
    return;
  }
  integerValue2 = 0;
  if (0 < *(int32_t *)(integerValue1 + 0x2c)) {
    unsignedPointer4 = (uint32_t *)(integerValue1 + 0x60);
    do {
      Mem_Free(*unsignedPointer4);
      *unsignedPointer4 = 0;
      integerValue2 = integerValue2 + 1;
      unsignedPointer4 = unsignedPointer4 + 0xb;
    } while (integerValue2 < *(int32_t *)(integerValue1 + 0x2c));
  }
  Mem_Free(integerValue1);
  return;
}
