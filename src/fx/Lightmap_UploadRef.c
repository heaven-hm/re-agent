/*
 * Project I.G.I. (2000) - decompiled function 005253D0
 *
 * Name      : Lightmap_UploadRef
 * Module    : fx
 * Signature : uint32_t Lightmap_UploadRef(int32_t *arg1)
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

uint32_t Lightmap_UploadRef(int32_t *arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  iVal1 = *arg1;
  if ((iVal1 != 0) && (iVal2 = 0, 0 < *(int32_t *)(iVal1 + 0x2c))) {
    iVal3 = iVal1 + 0x3c;
    do {
      LightmapTex_Upload(iVal3);
      iVal2 = iVal2 + 1;
      iVal3 = iVal3 + 0x2c;
    } while (iVal2 < *(int32_t *)(iVal1 + 0x2c));
  }
  return;
}
