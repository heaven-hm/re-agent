/*
 * Project I.G.I. (2000) - decompiled function 0052CFA0
 *
 * Name      : SkyDome_InitIndices
 * Module    : fx
 * Signature : void SkyDome_InitIndices(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyDome_InitIndices(int32_t parameter1)
{
  int16_t shortValue1;
  int16_t *shortPointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int16_t shortValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int16_t shortValue8;

  shortPointer2 = (int16_t *)(parameter1 + 0x54);
  integerValue6 = 0;
  integerValue4 = 0x13;
  do {
    integerValue7 = integerValue6;
    *shortPointer2 = 0;
    shortPointer2[1] = (int16_t)integerValue4 + 1;
    shortPointer2[2] = (int16_t)integerValue7 + 1;
    shortPointer2 = shortPointer2 + 3;
    integerValue6 = integerValue7 + 1;
    integerValue4 = integerValue7;
  } while (integerValue7 + 1 < 0x14);
  integerValue6 = 0;
  do {
    shortValue1 = (int16_t)integerValue6 * 0x14;
    integerValue4 = 0;
    integerValue7 = 0x13;
    do {
      integerValue3 = integerValue4;
      shortValue5 = (int16_t)integerValue3 + 0x15 + shortValue1;
      *shortPointer2 = (int16_t)integerValue3 + 1 + shortValue1;
      shortValue8 = (int16_t)integerValue7 + 1 + shortValue1;
      shortPointer2[1] = shortValue8;
      shortPointer2[2] = shortValue5;
      shortPointer2[3] = shortValue8;
      shortPointer2[4] = (int16_t)integerValue7 + 0x15 + shortValue1;
      shortPointer2[5] = shortValue5;
      shortPointer2 = shortPointer2 + 6;
      integerValue4 = integerValue3 + 1;
      integerValue7 = integerValue3;
    } while (integerValue3 + 1 < 0x14);
    integerValue6 = integerValue6 + 1;
  } while (integerValue6 < 0xf);
  return;
}
