/*
 * Project I.G.I. (2000) - decompiled function 00481360
 *
 * Name      : ExplodeObject_Setup
 * Module    : fx
 * Signature : uint32_t ExplodeObject_Setup(int32_t object, uint32_t health, uint32_t blastRadius, uint32_t unk1FC, uint32_t unk204, uint32_t delay, uint32_t unk20C, uint32_t unk210, char * sound)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t ExplodeObject_Setup(int32_t object, uint32_t health, uint32_t blastRadius, uint32_t unk1FC, uint32_t unk204, uint32_t delay, uint32_t unk20C, uint32_t unk210, char * sound)
{
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  *(uint32_t *)(object + 0x1f8) = blastRadius;
  *(uint32_t *)(object + 0x1f0) = health;
  *(uint32_t *)(object + 0x1fc) = unk1FC;
  *(uint32_t *)(object + 0x204) = unk204;
  *(uint32_t *)(object + 0x200) = unk204;
  *(uint32_t *)(object + 0x208) = delay;
  *(uint32_t *)(object + 0x20c) = unk20C;
  *(uint32_t *)(object + 0x210) = unk210;
  uintValue2 = 0xffffffff;
  do {
    charPtr4 = sound;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr4 = sound + 1;
    charValue1 = *sound;
    sound = charPtr4;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr4 + -uintValue2;
  charPtr5 = (char *)(object + 0x214);
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *(uint32_t *)charPtr5 = *(uint32_t *)charPtr4;
    charPtr4 = charPtr4 + 4;
    charPtr5 = charPtr5 + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *charPtr5 = *charPtr4;
    charPtr4 = charPtr4 + 1;
    charPtr5 = charPtr5 + 1;
  }
  return 0;
}
