/*
 * Project I.G.I. (2000) - decompiled function 004E6000
 *
 * Name      : SoundSysDefParent_Create
 * Module    : sound
 * Signature : void SoundSysDefParent_Create(SoundSysDef * soundSysDef, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundSysDefParent_Create(SoundSysDef * soundSysDef, const char * text)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(soundSysDef));
  char * path = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  uintValue2 = 0xffffffff;
  do {
    charPtr4 = path;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr4 = path + 1;
    charValue1 = *path;
    path = charPtr4;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr4 + -uintValue2;
  charPtr5 = (char *)(data + 0x20);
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
  return;

}
