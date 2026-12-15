/*
 * Project I.G.I. (2000) - decompiled function 0050BE90
 *
 * Name      : OffscreenBuffer_AllocPalette
 * Module    : render
 * Signature : void OffscreenBuffer_AllocPalette(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_AllocPalette(int32_t *parameter1)
{
  uint8_t *bytePointer1;
  uint8_t *bytePointer2;
  uint8_t byteValue3;
  uint8_t *bytePointer4;
  int32_t integerValue5;
  uint16_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  uint32_t *unsignedPointer8;

  integerValue5 = *parameter1;
  do {
  } while (globalData_00a7cec8 != '\0');
  globalData_00a7cec8 = 1;
  *(uint32_t *)(integerValue5 + 4) = 1;
  *(uint16_t **)(integerValue5 + 8) = &globalData_00bc7a00;
  unsignedPointer7 = (uint32_t *)parameter1[2];
  unsignedPointer8 = &globalData_00bc8a00;
  for (integerValue5 = 0x100; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  unsignedPointer6 = &globalData_00bc7a00;
  bytePointer4 = (uint8_t *)((int32_t)&globalData_00bc8a00 + 1);
  do {
    bytePointer1 = bytePointer4 + 1;
    bytePointer2 = bytePointer4 + -1;
    byteValue3 = *bytePointer4;
    bytePointer4 = bytePointer4 + 4;
    *unsignedPointer6 = ((uint16_t)(*bytePointer1 & 0xf8) << 5 | byteValue3 & 0xfffc) << 3 | (uint16_t)(*bytePointer2 >> 3);
    unsignedPointer6 = unsignedPointer6 + 1;
  } while ((int32_t)bytePointer4 < 0xbc8e01);
  return;
}
