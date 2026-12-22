/*
 * Project I.G.I. (2000) - decompiled function 00517C90
 *
 * Name      : Pixel_1555To32
 * Module    : misc
 * Signature : uint32_t Pixel_1555To32(uint8_t * destination, int32_t width, int32_t height, uint16_t * source, int32_t pitch, int32_t rows, int32_t * rect)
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

uint32_t Pixel_1555To32(uint8_t * destination, int32_t width, int32_t height, uint16_t * source, int32_t pitch, int32_t rows, int32_t * rect)
{
  uint16_t uintValue1;
  int32_t intValue2;
  char charValue3;
  int32_t intValue4;
  uint8_t uintValue5;
  uint8_t uintValue6;
  uint8_t uintValue7;
  int32_t intValue8;
  uint8_t * uintPtr9;
  int32_t intValue10;
  uint16_t * uintPtr11;

  intValue2 = pitch;
  if (rect == (int32_t *)0x0) {
    intValue8 = 0;
    intValue4 = 0;
  }
  else {
    intValue8 = *rect;
    intValue4 = rect[1];
    intValue10 = pitch - intValue8;
    pitch = rect[2];
    if (intValue10 <= rect[2]) {
      pitch = intValue10;
    }
    intValue10 = rows - intValue4;
    rows = rect[3];
    if (intValue10 <= rect[3]) {
      rows = intValue10;
    }
  }
  rect = (int32_t *)0x0;
  source = (uint16_t *)((int32_t)source + (intValue4 * intValue2 + intValue8) * 2);
  if (0 < height) {
    destination = (uint8_t *)((int32_t)destination + 2);
    do {
      intValue8 = 0;
      uintPtr9 = destination;
      uintPtr11 = source;
      if (0 < width) {
        do {
          if ((intValue8 < pitch) && ((int32_t)rect < rows)) {
            uintValue1 = *uintPtr11;
            charValue3 = -((uintValue1 & 0x8000) != 0);
            uintValue7 = (uint8_t)((uintValue1 & 0x7c00) >> 7);
            uintValue6 = (uint8_t)((uintValue1 & 0x3e0) >> 2);
            uintValue5 = (uint8_t)((uintValue1 & 0x1f) << 3);
          }
          else {
            uintValue5 = 0;
            uintValue6 = 0;
            uintValue7 = 0;
            charValue3 = '\0';
          }
          uintPtr9[1] = charValue3;
          *uintPtr9 = uintValue7;
          uintPtr9[-1] = uintValue6;
          uintPtr9[-2] = uintValue5;
          intValue8 = intValue8 + 1;
          uintPtr11 = uintPtr11 + 1;
          uintPtr9 = uintPtr9 + 4;
        } while (intValue8 < width);
      }
      rect = (int32_t *)((int32_t)rect + 1);
      destination = destination + width * 4;
      source = source + intValue2;
    } while ((int32_t)rect < height);
  }
  return 0;
}
