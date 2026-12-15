/*
 * Project I.G.I. (2000) - decompiled function 0050BE10
 *
 * Name      : OffscreenBuffer_AllocTexture
 * Module    : render
 * Signature : void OffscreenBuffer_AllocTexture(int32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_AllocTexture(int32_t *parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  uint32_t *unsignedPointer6;

  integerValue1 = *parameter1;
  unsignedPointer4 = (uint32_t *)Mem_Alloc(parameter1[3] * parameter1[7],4);
  *(uint32_t **)(integerValue1 + 0xc) = unsignedPointer4;
  integerValue2 = parameter1[3];
  integerValue3 = parameter1[7];
  unsignedPointer6 = (uint32_t *)parameter1[0xb];
  for (unsignedValue5 = (uint32_t)(integerValue2 * integerValue3) >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *unsignedPointer4 = *unsignedPointer6;
    unsignedPointer6 = unsignedPointer6 + 1;
    unsignedPointer4 = unsignedPointer4 + 1;
  }
  for (unsignedValue5 = integerValue2 * integerValue3 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint8_t *)unsignedPointer4 = *(uint8_t *)unsignedPointer6;
    unsignedPointer6 = (uint32_t *)((int32_t)unsignedPointer6 + 1);
    unsignedPointer4 = (uint32_t *)((int32_t)unsignedPointer4 + 1);
  }
  *(int16_t *)(integerValue1 + 4) = (int16_t)parameter1[6];
  *(int16_t *)(integerValue1 + 6) = (int16_t)parameter1[7];
  *(int16_t *)(integerValue1 + 8) = (int16_t)parameter1[3];
  *(int16_t *)(integerValue1 + 10) = (int16_t)parameter1[8];
  return;
}
