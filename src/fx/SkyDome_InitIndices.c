/*
 * Project I.G.I. (2000) - decompiled function 0052CFA0
 *
 * Name      : SkyDome_InitIndices
 * Module    : fx
 * Signature : uint32_t SkyDome_InitIndices(int32_t arg1)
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

uint32_t SkyDome_InitIndices(int32_t arg1)
{
  int16_t sVal1;
  int16_t * sPtr2;
  int32_t iVal3;
  int32_t iVal4;
  int16_t sVal5;
  int32_t iVal6;
  int32_t iVal7;
  int16_t sVal8;

  sPtr2 = (int16_t *)(arg1 + 0x54);
  iVal6 = 0;
  iVal4 = 0x13;
  do {
    iVal7 = iVal6;
    *sPtr2 = 0;
    sPtr2[1] = (int16_t)iVal4 + 1;
    sPtr2[2] = (int16_t)iVal7 + 1;
    sPtr2 = sPtr2 + 3;
    iVal6 = iVal7 + 1;
    iVal4 = iVal7;
  } while (iVal7 + 1 < 0x14);
  iVal6 = 0;
  do {
    sVal1 = (int16_t)iVal6 * 0x14;
    iVal4 = 0;
    iVal7 = 0x13;
    do {
      iVal3 = iVal4;
      sVal5 = (int16_t)iVal3 + 0x15 + sVal1;
      *sPtr2 = (int16_t)iVal3 + 1 + sVal1;
      sVal8 = (int16_t)iVal7 + 1 + sVal1;
      sPtr2[1] = sVal8;
      sPtr2[2] = sVal5;
      sPtr2[3] = sVal8;
      sPtr2[4] = (int16_t)iVal7 + 0x15 + sVal1;
      sPtr2[5] = sVal5;
      sPtr2 = sPtr2 + 6;
      iVal4 = iVal3 + 1;
      iVal7 = iVal3;
    } while (iVal3 + 1 < 0x14);
    iVal6 = iVal6 + 1;
  } while (iVal6 < 0xf);
  return;
}
