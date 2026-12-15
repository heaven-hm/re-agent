/*
 * Project I.G.I. (2000) - decompiled function 005237E0
 *
 * Name      : Lightmaps_Free
 * Module    : fx
 * Signature : uint32_t Lightmaps_Free(int32_t arg1)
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

uint32_t Lightmaps_Free(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t * uPtr4;

  iVal1 = arg1;
  if (*(int32_t *)(arg1 + 0x38) != 0) {
    iVal2 = 0;
    if (0 < *(int32_t *)(arg1 + 0x2c)) {
      arg1 = 0;
      do {
        uPtr4 = (uint32_t *)(arg1 + *(int32_t *)(iVal1 + 0x38));
        Mem_Free(uPtr4[6]);
        uPtr4[6] = 0;
        Mem_Free(uPtr4[5]);
        uPtr4[5] = 0;
        Mem_Free(uPtr4[1]);
        uPtr4[1] = 0;
        Mem_Free(*uPtr4);
        *uPtr4 = 0;
        Mem_Free(uPtr4[9]);
        uPtr4[9] = 0;
        Mem_Free(uPtr4[4]);
        uPtr4[4] = 0;
        Mem_Free(uPtr4[3]);
        uPtr4[3] = 0;
        Mem_Free(uPtr4[2]);
        uPtr4[2] = 0;
        iVal2 = iVal2 + 1;
        arg1 = arg1 + 0x28;
      } while (iVal2 < *(int32_t *)(iVal1 + 0x2c));
    }
    Mem_Free(*(uint32_t *)(iVal1 + 0x38));
    *(uint32_t *)(iVal1 + 0x38) = 0;
  }
  iVal2 = 0;
  if (0 < *(int32_t *)(iVal1 + 0x2c)) {
    iVal3 = iVal1 + 0x3c;
    do {
      LightmapTex_Free(iVal3);
      iVal2 = iVal2 + 1;
      iVal3 = iVal3 + 0x2c;
    } while (iVal2 < *(int32_t *)(iVal1 + 0x2c));
  }
  if (*(int32_t *)(iVal1 + 0x24) != 0) {
    Resource_Flush(iVal1);
    return;
  }
  iVal2 = 0;
  if (0 < *(int32_t *)(iVal1 + 0x2c)) {
    uPtr4 = (uint32_t *)(iVal1 + 0x60);
    do {
      Mem_Free(*uPtr4);
      *uPtr4 = 0;
      iVal2 = iVal2 + 1;
      uPtr4 = uPtr4 + 0xb;
    } while (iVal2 < *(int32_t *)(iVal1 + 0x2c));
  }
  Mem_Free(iVal1);
  return;
}
