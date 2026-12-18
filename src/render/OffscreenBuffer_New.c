/*
 * Project I.G.I. (2000) - decompiled function 00498380
 *
 * Name      : OffscreenBuffer_New
 * Module    : render
 * Signature : void OffscreenBuffer_New(OffscreenBuffer * offscreenBuffer, int intValue, int intValue2)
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

void OffscreenBuffer_New(OffscreenBuffer * offscreenBuffer, int intValue, int intValue2)
{
  int32_t * valueB = (int32_t *)igi_ptr((uintptr_t)(offscreenBuffer));
  int32_t width = (int32_t)(intValue);
  int32_t height = (int32_t)(intValue2);
  uint32_t * alloc;
  uint32_t uintValue2;
  int32_t index;

  alloc = (uint32_t *)Mem_Alloc(width * height * 4,4);
  valueB[2] = (int32_t)alloc;
  valueB[1] = height;
  *valueB = width;
  for (uintValue2 = width * height & 0x3fffffff; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *alloc = 0;
    alloc = alloc + 1;
  }
  for (index = 0; index != 0; index = index + -1) {
    *(uint8_t *)alloc = 0;
    alloc = (uint32_t *)((int32_t)alloc + 1);
  }
  return;

}
