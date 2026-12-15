/*
 * Project I.G.I. (2000) - decompiled function 005253D0
 *
 * Name      : Lightmap_UploadRef
 * Module    : fx
 * Signature : void Lightmap_UploadRef(int32_t *parameter1)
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

void Lightmap_UploadRef(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;

  integerValue1 = *parameter1;
  if ((integerValue1 != 0) && (integerValue2 = 0, 0 < *(int32_t *)(integerValue1 + 0x2c))) {
    integerValue3 = integerValue1 + 0x3c;
    do {
      LightmapTex_Upload(integerValue3);
      integerValue2 = integerValue2 + 1;
      integerValue3 = integerValue3 + 0x2c;
    } while (integerValue2 < *(int32_t *)(integerValue1 + 0x2c));
  }
  return;
}
