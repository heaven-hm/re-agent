/*
 * Project I.G.I. (2000) - decompiled function 00517B00
 *
 * Name      : Pixel_Halve32
 * Module    : misc
 * Signature : void Pixel_Halve32(uint32_t * dst, const uint32_t * src, int intValue, int intValue2)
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

void Pixel_Halve32(uint32_t * dst, const uint32_t * src, int intValue, int intValue2)
{
  uint32_t * destination = (uint32_t *)igi_ptr((uintptr_t)(dst));
  uint32_t * source = (uint32_t *)igi_ptr((uintptr_t)(src));
  uint32_t * width = (uint32_t *)igi_ptr((uintptr_t)(intValue));
  uint32_t * height = (uint32_t *)igi_ptr((uintptr_t)(intValue2));
  uint32_t * uintPtr1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  int32_t intValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;
  int32_t intValue9;
  uint32_t * uintPtr10;

  intValue6 = (int32_t)width;
  intValue7 = (int32_t)height >> 1;
  intValue9 = (int32_t)width >> 1;
  if (0 < intValue7) {
    width = source;
    source = source + intValue6;
    height = destination;
    destination = (uint32_t *)intValue7;
    do {
      uintPtr1 = height + intValue9;
      uintPtr8 = width;
      uintPtr10 = source;
      if (height < uintPtr1) {
        while( true ) {
          uintValue2 = *uintPtr8;
          uintValue3 = uintPtr8[1];
          uintValue4 = *uintPtr10;
          uintValue5 = uintPtr10[1];
          *height = ((uintValue4 & 0xff00) + (uintValue3 & 0xff00) + (uintValue2 & 0xff00) + 2 + (uintValue5 & 0xff00)
                      & 0x3fc00 |
                      (uintValue5 & 0xff0000) + (uintValue4 & 0xff0000) + (uintValue3 & 0xff0000) + 2 +
                      (uintValue2 & 0xff0000) & 0x3fc0000 |
                     (uintValue5 & 0xff) + (uintValue4 & 0xff) + (uintValue3 & 0xff) + 2 + (uintValue2 & 0xff)) >> 2 |
                     (uintValue5 >> 2 & 0x3fc00000) + (uintValue4 >> 2 & 0x3fc00000) +
                     (uintValue3 >> 2 & 0x3fc00000) + 0x800000 + (uintValue2 >> 2 & 0x3fc00000) & 0xff000000;
          height = height + 1;
          if (uintPtr1 <= height) break;
          uintPtr8 = uintPtr8 + 2;
          uintPtr10 = uintPtr10 + 2;
        }
      }
      width = width + intValue6 * 2;
      source = source + intValue6 * 2;
      destination = (uint32_t *)((int32_t)destination + -1);
      height = uintPtr1;
    } while (destination != (uint32_t *)0x0);
  }
  return;

}
