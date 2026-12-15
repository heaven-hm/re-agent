/*
 * Project I.G.I. (2000) - decompiled function 005237E0
 *
 * Name      : Lightmaps_Free
 * Module    : fx
 * Signature : uint32_t Lightmaps_Free(int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t Lightmaps_Free(int32_t object)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;

  intValue1 = object;
  if (*(int32_t *)(object + 0x38) != 0) {
    intValue2 = 0;
    if (0 < *(int32_t *)(object + 0x2c)) {
      object = 0;
      do {
        uintPtr4 = (uint32_t *)(object + *(int32_t *)(intValue1 + 0x38));
        Mem_Free(uintPtr4[6]);
        uintPtr4[6] = 0;
        Mem_Free(uintPtr4[5]);
        uintPtr4[5] = 0;
        Mem_Free(uintPtr4[1]);
        uintPtr4[1] = 0;
        Mem_Free(*uintPtr4);
        *uintPtr4 = 0;
        Mem_Free(uintPtr4[9]);
        uintPtr4[9] = 0;
        Mem_Free(uintPtr4[4]);
        uintPtr4[4] = 0;
        Mem_Free(uintPtr4[3]);
        uintPtr4[3] = 0;
        Mem_Free(uintPtr4[2]);
        uintPtr4[2] = 0;
        intValue2 = intValue2 + 1;
        object = object + 0x28;
      } while (intValue2 < *(int32_t *)(intValue1 + 0x2c));
    }
    Mem_Free(*(uint32_t *)(intValue1 + 0x38));
    *(uint32_t *)(intValue1 + 0x38) = 0;
  }
  intValue2 = 0;
  if (0 < *(int32_t *)(intValue1 + 0x2c)) {
    intValue3 = intValue1 + 0x3c;
    do {
      LightmapTex_Free(intValue3);
      intValue2 = intValue2 + 1;
      intValue3 = intValue3 + 0x2c;
    } while (intValue2 < *(int32_t *)(intValue1 + 0x2c));
  }
  if (*(int32_t *)(intValue1 + 0x24) != 0) {
    Resource_Flush(intValue1);
    return 0;
  }
  intValue2 = 0;
  if (0 < *(int32_t *)(intValue1 + 0x2c)) {
    uintPtr4 = (uint32_t *)(intValue1 + 0x60);
    do {
      Mem_Free(*uintPtr4);
      *uintPtr4 = 0;
      intValue2 = intValue2 + 1;
      uintPtr4 = uintPtr4 + 0xb;
    } while (intValue2 < *(int32_t *)(intValue1 + 0x2c));
  }
  Mem_Free(intValue1);
  return 0;
}
