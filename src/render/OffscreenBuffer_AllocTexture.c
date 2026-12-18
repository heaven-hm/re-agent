/*
 * Project I.G.I. (2000) - decompiled function 0050BE10
 *
 * Name      : OffscreenBuffer_AllocTexture
 * Module    : render
 * Signature : void OffscreenBuffer_AllocTexture(TextureDesc * textureDesc)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_AllocTexture(TextureDesc * textureDesc)
{
  int32_t * data = (int32_t *)igi_ptr((uintptr_t)(textureDesc));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t * alloc;
  uint32_t uintValue5;
  uint32_t * uintPtr6;

  intValue1 = *data;
  alloc = (uint32_t *)Mem_Alloc(data[3] * data[7],4);
  *(uint32_t **)(intValue1 + 0xc) = alloc;
  intValue2 = data[3];
  intValue3 = data[7];
  uintPtr6 = (uint32_t *)data[0xb];
  for (uintValue5 = (uint32_t)(intValue2 * intValue3) >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *alloc = *uintPtr6;
    uintPtr6 = uintPtr6 + 1;
    alloc = alloc + 1;
  }
  for (uintValue5 = intValue2 * intValue3 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint8_t *)alloc = *(uint8_t *)uintPtr6;
    uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
    alloc = (uint32_t *)((int32_t)alloc + 1);
  }
  *(int16_t *)(intValue1 + 4) = (int16_t)data[6];
  *(int16_t *)(intValue1 + 6) = (int16_t)data[7];
  *(int16_t *)(intValue1 + 8) = (int16_t)data[3];
  *(int16_t *)(intValue1 + 10) = (int16_t)data[8];
  return;

}
