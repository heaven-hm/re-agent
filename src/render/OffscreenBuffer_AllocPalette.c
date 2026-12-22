/*
 * Project I.G.I. (2000) - decompiled function 0050BE90
 *
 * Name      : OffscreenBuffer_AllocPalette
 * Module    : render
 * Signature : void OffscreenBuffer_AllocPalette(PaletteDesc * paletteDesc)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void OffscreenBuffer_AllocPalette(PaletteDesc * paletteDesc)
{
  int32_t * data = (int32_t *)igi_ptr((uintptr_t)(paletteDesc));
  uint8_t * bytePtr1;
  uint8_t * bytePtr2;
  uint8_t byteValue3;
  uint8_t * bytePtr4;
  int32_t intValue5;
  uint16_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;

  intValue5 = *data;
  do {
  } while (globalData_00a7cec8 != '\0');
  globalData_00a7cec8 = 1;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue5 + 4)))) = 1;
  *((uint16_t **)igi_ptr((uintptr_t)((intValue5 + 8)))) = &globalData_00bc7a00;
  uintPtr7 = ((uint32_t *)igi_ptr((uintptr_t)(data[2])));
  uintPtr8 = &globalData_00bc8a00;
  for (intValue5 = 0x100; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  uintPtr6 = &globalData_00bc7a00;
  bytePtr4 = (uint8_t *)((int32_t)&globalData_00bc8a00 + 1);
  do {
    bytePtr1 = bytePtr4 + 1;
    bytePtr2 = bytePtr4 + -1;
    byteValue3 = *bytePtr4;
    bytePtr4 = bytePtr4 + 4;
    *uintPtr6 = ((uint16_t)(*bytePtr1 & 0xf8) << 5 | byteValue3 & 0xfffc) << 3 | (uint16_t)(*bytePtr2 >> 3);
    uintPtr6 = uintPtr6 + 1;
  } while ((int32_t)bytePtr4 < 0xbc8e01);
  return;

}
