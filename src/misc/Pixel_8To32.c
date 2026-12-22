/*
 * Project I.G.I. (2000) - decompiled function 00517FD0
 *
 * Name      : Pixel_8To32
 * Module    : misc
 * Signature : uint32_t Pixel_8To32(int32_t destination, int32_t width, int32_t height, int32_t alpha, uint8_t * source, int32_t palette, int32_t pitch, int32_t rows, int32_t * rect)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Pixel_8To32(int32_t destination, int32_t width, int32_t height, int32_t alpha, uint8_t * source, int32_t palette, int32_t pitch, int32_t rows, int32_t * rect)
{
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint8_t * bytePtr4;
  uint8_t * bytePtr5;
  uint8_t byteValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t localVar_8;
  int32_t localVar_4;

  ptrVal2 = rect;
  if (rect == (int32_t *)0x0) {
    intValue8 = 0;
    intValue3 = 0;
    rect = (int32_t *)pitch;
  }
  else {
    intValue8 = *rect;
    ptrVal1 = rect + 2;
    intValue3 = rect[1];
    rect = (int32_t *)*ptrVal1;
    if (pitch - intValue8 <= *ptrVal1) {
      rect = (int32_t *)(pitch - intValue8);
    }
    intValue7 = rows - intValue3;
    rows = ptrVal2[3];
    if (intValue7 <= ptrVal2[3]) {
      rows = intValue7;
    }
  }
  if (alpha != 0) {
    localVar_8 = intValue3 * pitch + intValue8 + alpha;
  }
  source = (uint8_t *)(intValue3 * pitch + intValue8 + (int32_t)source);
  localVar_4 = 0;
  if (0 < height) {
    do {
      intValue8 = 0;
      if (0 < width) {
        bytePtr4 = (uint8_t *)(destination + 3);
        bytePtr5 = source;
        do {
          if ((intValue8 < (int32_t)rect) && (localVar_4 < rows)) {
            if (alpha == 0) {
              byteValue6 = -(*bytePtr5 != 0);
            }
            else {
              byteValue6 = bytePtr5[localVar_8 - (int32_t)source];
            }
            *bytePtr4 = byteValue6;
            bytePtr4[-1] = *(uint8_t *)(palette + 2 + (uint32_t)*bytePtr5 * 4);
            bytePtr4[-2] = *(uint8_t *)(palette + 1 + (uint32_t)*bytePtr5 * 4);
            bytePtr4[-3] = *(uint8_t *)(palette + (uint32_t)*bytePtr5 * 4);
          }
          else {
            *bytePtr4 = 0;
            bytePtr4[-1] = 0;
            bytePtr4[-2] = 0;
            bytePtr4[-3] = 0;
          }
          intValue8 = intValue8 + 1;
          bytePtr5 = bytePtr5 + 1;
          bytePtr4 = bytePtr4 + 4;
        } while (intValue8 < width);
      }
      if (alpha != 0) {
        localVar_8 = localVar_8 + pitch;
      }
      source = source + pitch;
      localVar_4 = localVar_4 + 1;
      destination = destination + width * 4;
    } while (localVar_4 < height);
  }
  return 0;
}
