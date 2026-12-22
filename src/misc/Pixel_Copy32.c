/*
 * Project I.G.I. (2000) - decompiled function 00517F00
 *
 * Name      : Pixel_Copy32
 * Module    : misc
 * Signature : uint32_t Pixel_Copy32(uint32_t * destination, int32_t width, int32_t height, int32_t source, int32_t pitch, int32_t rows, int32_t * rect)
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

uint32_t Pixel_Copy32(uint32_t * destination, int32_t width, int32_t height, int32_t source, int32_t pitch, int32_t rows, int32_t * rect)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t intValue6;

  intValue1 = pitch;
  if (rect == (int32_t *)0x0) {
    intValue5 = 0;
    intValue2 = 0;
  }
  else {
    intValue5 = *rect;
    intValue2 = rect[1];
    intValue6 = pitch - intValue5;
    pitch = rect[2];
    if (intValue6 <= rect[2]) {
      pitch = intValue6;
    }
    intValue6 = rows - intValue2;
    rows = rect[3];
    if (intValue6 <= rect[3]) {
      rows = intValue6;
    }
  }
  intValue6 = 0;
  rect = (int32_t *)((intValue2 * intValue1 + intValue5) * 0x10 + source);
  if (0 < height) {
    do {
      intValue5 = 0;
      if (0 < width) {
        uintPtr3 = destination;
        do {
          if ((intValue5 < pitch) && (intValue6 < rows)) {
            uintValue4 = *(uint32_t *)igi_ptr((uintptr_t)(((intptr_t)rect - (intptr_t)destination) + (intptr_t)uintPtr3));
          }
          else {
            uintValue4 = 0;
          }
          *uintPtr3 = uintValue4;
          intValue5 = intValue5 + 1;
          uintPtr3 = uintPtr3 + 1;
        } while (intValue5 < width);
      }
      intValue6 = intValue6 + 1;
      destination = destination + width;
      rect = (int32_t *)((int32_t)rect + intValue1 * 4);
    } while (intValue6 < height);
  }
  return 0;
}
