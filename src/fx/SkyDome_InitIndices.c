/*
 * Project I.G.I. (2000) - decompiled function 0052CFA0
 *
 * Name      : SkyDome_InitIndices
 * Module    : fx
 * Signature : void SkyDome_InitIndices(SkyDome * skyDome)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void SkyDome_InitIndices(SkyDome * skyDome)
{
  rt_native_method_enter(0x0052CFA0u, "SkyDome_InitIndices", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((skyDome))))));
  int32_t data = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((skyDome)))));
  int16_t entryOffset;
  int16_t * shortPtr2;
  int32_t intValue3;
  int32_t intValue4;
  int16_t shortValue5;
  int32_t intValue6;
  int32_t intValue7;
  int16_t shortValue8;

  shortPtr2 = ((int16_t *)igi_ptr((uintptr_t)((data + 0x54))));
  intValue6 = 0;
  intValue4 = 0x13;
  do {
    intValue7 = intValue6;
    *shortPtr2 = 0;
    shortPtr2[1] = (int16_t)intValue4 + 1;
    shortPtr2[2] = (int16_t)intValue7 + 1;
    shortPtr2 = shortPtr2 + 3;
    intValue6 = intValue7 + 1;
    intValue4 = intValue7;
  } while (intValue7 + 1 < 0x14);
  intValue6 = 0;
  do {
    entryOffset = (int16_t)intValue6 * 0x14;
    intValue4 = 0;
    intValue7 = 0x13;
    do {
      intValue3 = intValue4;
      shortValue5 = (int16_t)intValue3 + 0x15 + entryOffset;
      *shortPtr2 = (int16_t)intValue3 + 1 + entryOffset;
      shortValue8 = (int16_t)intValue7 + 1 + entryOffset;
      shortPtr2[1] = shortValue8;
      shortPtr2[2] = shortValue5;
      shortPtr2[3] = shortValue8;
      shortPtr2[4] = (int16_t)intValue7 + 0x15 + entryOffset;
      shortPtr2[5] = shortValue5;
      shortPtr2 = shortPtr2 + 6;
      intValue4 = intValue3 + 1;
      intValue7 = intValue3;
    } while (intValue3 + 1 < 0x14);
    intValue6 = intValue6 + 1;
  } while (intValue6 < 0xf);
  return;

}
