/*
 * Project I.G.I. (2000) - decompiled function 0050A620
 *
 * Name      : D3DTex_AlphaCoverage
 * Module    : core
 * Signature : long double D3DTex_AlphaCoverage(uint32_t * pixels, int32_t width, int32_t height)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

long double D3DTex_AlphaCoverage(uint32_t * pixels, int32_t width, int32_t height)
{
  uint32_t uintValue1;
  uint32_t entryOffset;
  uint32_t uintValue3;

  width = width * height;
  entryOffset = width * 0xff;
  uintValue3 = entryOffset;
  if (0 < width) {
    do {
      uintValue1 = *pixels;
      pixels = pixels + 1;
      uintValue3 = uintValue3 - (uintValue1 >> 0x18);
      width = width + -1;
    } while (width != 0);
  }
  return (long double)uintValue3 / (long double)(int32_t)entryOffset;
}
