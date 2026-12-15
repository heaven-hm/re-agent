/*
 * Project I.G.I. (2000) - decompiled function 00517F00
 *
 * Name      : Pixel_Copy32
 * Module    : misc
 * Signature : void Pixel_Copy32(uint32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t *parameter7)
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

void Pixel_Copy32(uint32_t *parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t *parameter7)
{
  int32_t integerValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue1 = parameter5;
  if (parameter7 == (int32_t *)0x0) {
    integerValue5 = 0;
    integerValue2 = 0;
  }
  else {
    integerValue5 = *parameter7;
    integerValue2 = parameter7[1];
    integerValue6 = parameter5 - integerValue5;
    parameter5 = parameter7[2];
    if (integerValue6 <= parameter7[2]) {
      parameter5 = integerValue6;
    }
    integerValue6 = parameter6 - integerValue2;
    parameter6 = parameter7[3];
    if (integerValue6 <= parameter7[3]) {
      parameter6 = integerValue6;
    }
  }
  integerValue6 = 0;
  parameter7 = (int32_t *)((integerValue2 * integerValue1 + integerValue5) * 0x10 + parameter4);
  if (0 < parameter3) {
    do {
      integerValue5 = 0;
      if (0 < parameter2) {
        unsignedPointer3 = parameter1;
        do {
          if ((integerValue5 < parameter5) && (integerValue6 < parameter6)) {
            unsignedValue4 = *(uint32_t *)(((int32_t)parameter7 - (int32_t)parameter1) + (int32_t)unsignedPointer3);
          }
          else {
            unsignedValue4 = 0;
          }
          *unsignedPointer3 = unsignedValue4;
          integerValue5 = integerValue5 + 1;
          unsignedPointer3 = unsignedPointer3 + 1;
        } while (integerValue5 < parameter2);
      }
      integerValue6 = integerValue6 + 1;
      parameter1 = parameter1 + parameter2;
      parameter7 = (int32_t *)((int32_t)parameter7 + integerValue1 * 4);
    } while (integerValue6 < parameter3);
  }
  return;
}
