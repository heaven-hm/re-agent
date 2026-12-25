/*
 * Project I.G.I. (2000) - decompiled function 004E5BA0
 *
 * Name      : CellMask_TestRect
 * Module    : ai
 * Signature : int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

int CellMask_TestRect(CellMask * cellMask, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  uint32_t base = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((cellMask)))));
  uint32_t * mask = (uint32_t *)igi_ptr((uintptr_t)base);
  __typeof__(1.0) coordX = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) coordY = (__typeof__(1.0))(floatValue2);
  __typeof__(1.0) weight = (__typeof__(1.0))(floatValue3);
  __typeof__(1.0) human = (__typeof__(1.0))(floatValue4);
  uint32_t x0 = (uint32_t)(int64_t)ROUND(coordX);
  int32_t width = (int32_t)mask[8 / 4];
  uint32_t y0 = (uint32_t)(int64_t)ROUND(coordY);
  int32_t spanX = (int32_t)((uint32_t)(int64_t)ROUND(coordX + weight) - x0) + 1;
  int32_t spanY = (int32_t)((uint32_t)(int64_t)ROUND(coordY + human) - y0) + 1;
  if ((int32_t)x0 < width) {
    if ((int32_t)x0 < 0) {
      spanX = spanX + (int32_t)x0;
      if (spanX < 1) return 0;
      x0 = 0;
    }
    if ((int32_t)y0 < width) {
      if ((int32_t)y0 < 0) {
        spanY = spanY + (int32_t)y0;
        if (spanY < 1) return 0;
        y0 = 0;
      }
      if (width < (int32_t)(spanX + (int32_t)x0)) spanX = width - (int32_t)x0;
      if (width < (int32_t)(spanY + (int32_t)y0)) spanY = width - (int32_t)y0;
      if ((int32_t)y0 < (int32_t)(spanY + (int32_t)y0)) {
        for (int32_t yy = (int32_t)y0; yy < (int32_t)(spanY + (int32_t)y0); yy++) {
          if ((int32_t)x0 < (int32_t)(spanX + (int32_t)x0)) {
            for (int32_t xx = (int32_t)x0; xx < (int32_t)(spanX + (int32_t)x0); xx++) {
              int32_t bitOffset = ((xx & 0xfffffff8) + (yy << ((uint8_t)mask[4 / 4] & 0x1f))) >> 3;
              uint8_t byte = *(uint8_t *)igi_ptr((uintptr_t)(base + 0xc + bitOffset));
              if (((byte >> (xx & 7)) & 1) != 0) return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
