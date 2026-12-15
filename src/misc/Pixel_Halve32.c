/*
 * Project I.G.I. (2000) - decompiled function 00517B00
 *
 * Name      : Pixel_Halve32
 * Module    : misc
 * Signature : void Pixel_Halve32(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Pixel_Halve32(uint32_t *parameter1,uint32_t *parameter2,uint32_t *parameter3,uint32_t *parameter4)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t *unsignedPointer8;
  int32_t integerValue9;
  uint32_t *unsignedPointer10;

  integerValue6 = (int32_t)parameter3;
  integerValue7 = (int32_t)parameter4 >> 1;
  integerValue9 = (int32_t)parameter3 >> 1;
  if (0 < integerValue7) {
    parameter3 = parameter2;
    parameter2 = parameter2 + integerValue6;
    parameter4 = parameter1;
    parameter1 = (uint32_t *)integerValue7;
    do {
      unsignedPointer1 = parameter4 + integerValue9;
      unsignedPointer8 = parameter3;
      unsignedPointer10 = parameter2;
      if (parameter4 < unsignedPointer1) {
        while( true ) {
          unsignedValue2 = *unsignedPointer8;
          unsignedValue3 = unsignedPointer8[1];
          unsignedValue4 = *unsignedPointer10;
          unsignedValue5 = unsignedPointer10[1];
          *parameter4 = ((unsignedValue4 & 0xff00) + (unsignedValue3 & 0xff00) + (unsignedValue2 & 0xff00) + 2 + (unsignedValue5 & 0xff00)
                      & 0x3fc00 |
                      (unsignedValue5 & 0xff0000) + (unsignedValue4 & 0xff0000) + (unsignedValue3 & 0xff0000) + 2 +
                      (unsignedValue2 & 0xff0000) & 0x3fc0000 |
                     (unsignedValue5 & 0xff) + (unsignedValue4 & 0xff) + (unsignedValue3 & 0xff) + 2 + (unsignedValue2 & 0xff)) >> 2 |
                     (unsignedValue5 >> 2 & 0x3fc00000) + (unsignedValue4 >> 2 & 0x3fc00000) +
                     (unsignedValue3 >> 2 & 0x3fc00000) + 0x800000 + (unsignedValue2 >> 2 & 0x3fc00000) & 0xff000000;
          parameter4 = parameter4 + 1;
          if (unsignedPointer1 <= parameter4) break;
          unsignedPointer8 = unsignedPointer8 + 2;
          unsignedPointer10 = unsignedPointer10 + 2;
        }
      }
      parameter3 = parameter3 + integerValue6 * 2;
      parameter2 = parameter2 + integerValue6 * 2;
      parameter1 = (uint32_t *)((int32_t)parameter1 + -1);
      parameter4 = unsignedPointer1;
    } while (parameter1 != (uint32_t *)0x0);
  }
  return;
}
