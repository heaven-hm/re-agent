/*
 * Project I.G.I. (2000) - decompiled function 00530630
 *
 * Name      : Lzss_AddString
 * Module    : lzss
 * Signature : int32_t Lzss_AddString(int32_t parameter1,int32_t parameter2,uint32_t parameter3,int16_t *parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "lzss.h"

int32_t Lzss_AddString(int32_t parameter1,int32_t parameter2,uint32_t parameter3,int16_t *parameter4)
{
  int16_t shortValue1;
  uint32_t unsignedValue2;
  int16_t shortValue3;
  uint32_t unsignedValue4;
  int16_t *shortPointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t stackIntegerValue_8;

  shortValue3 = (int16_t)parameter3;
  if (shortValue3 == 0) {
    return 0;
  }
  stackIntegerValue_8 = 0;
  shortValue1 = *(int16_t *)(parameter1 + 0x3004);
  do {
    integerValue8 = 0;
    unsignedValue4 = (uint32_t)shortValue1;
    unsignedValue6 = (int32_t)shortValue3;
    do {
      unsignedValue7 = (uint32_t)*(uint8_t *)((unsignedValue4 & 0x7ff) + parameter2);
      unsignedValue2 = (uint32_t)*(uint8_t *)((unsignedValue6 & 0x7ff) + parameter2);
      if (unsignedValue2 != unsignedValue7) break;
      integerValue8 = integerValue8 + 1;
      unsignedValue4 = unsignedValue4 + 1;
      unsignedValue6 = unsignedValue6 + 1;
    } while (integerValue8 < 0x82);
    if ((stackIntegerValue_8 <= integerValue8) && (*parameter4 = shortValue1, stackIntegerValue_8 = integerValue8, 0x81 < integerValue8)) {
      Particle_FadeParticles(parameter1,shortValue1,parameter3);
      return integerValue8;
    }
    if ((int32_t)(unsignedValue2 - unsignedValue7) < 0) {
      shortPointer5 = (int16_t *)(parameter1 + 2 + shortValue1 * 6);
    }
    else {
      shortPointer5 = (int16_t *)(parameter1 + 4 + shortValue1 * 6);
    }
    if (*shortPointer5 == 0) {
      *shortPointer5 = shortValue3;
      shortPointer5 = (int16_t *)(parameter1 + shortValue3 * 6);
      *shortPointer5 = shortValue1;
      shortPointer5[2] = 0;
      shortPointer5[1] = 0;
      return stackIntegerValue_8;
    }
    shortValue1 = *shortPointer5;
  } while( true );
}
