/*
 * Project I.G.I. (2000) - decompiled function 005253D0
 *
 * Name      : Lightmap_UploadRef
 * Module    : fx
 * Signature : void Lightmap_UploadRef(LightmapRef * lightmapRef)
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

void Lightmap_UploadRef(LightmapRef * lightmapRef)
{
  int32_t * result = (int32_t *)igi_ptr((uintptr_t)(lightmapRef));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue1 = *result;
  if ((intValue1 != 0) && (intValue2 = 0, 0 < *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x2c)))))) {
    intValue3 = intValue1 + 0x3c;
    do {
      LightmapTex_Upload(((LightmapTex *)igi_ptr((uintptr_t)((intValue3)))));
      intValue2 = intValue2 + 1;
      intValue3 = intValue3 + 0x2c;
    } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x2c)))));
  }
  return;

}
