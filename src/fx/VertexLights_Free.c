/*
 * Project I.G.I. (2000) - decompiled function 00523670
 *
 * Name      : VertexLights_Free
 * Module    : fx
 * Signature : void VertexLights_Free(VertexLights * vertexLights)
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

void VertexLights_Free(VertexLights * vertexLights)
{
  int32_t * volume = (int32_t *)igi_ptr((uintptr_t)(vertexLights));
  int32_t * ptrVal1;
  int32_t intValue2;

  intValue2 = 0;
  if (0 < *volume) {
    ptrVal1 = volume + 1;
    do {
      if (*ptrVal1 != 0) {
        Mem_Free((void *)(uintptr_t)(*ptrVal1));
        *ptrVal1 = 0;
        Mem_Free((void *)(uintptr_t)(ptrVal1[1]));
        ptrVal1[1] = 0;
      }
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 3;
    } while (intValue2 < *volume);
  }
  Mem_Free((void *)(uintptr_t)(volume));
  return;

}
