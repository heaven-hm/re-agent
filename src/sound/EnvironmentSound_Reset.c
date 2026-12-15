/*
 * Project I.G.I. (2000) - decompiled function 00436CB0
 *
 * Name      : EnvironmentSound_Reset
 * Module    : sound
 * Signature : void EnvironmentSound_Reset(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void EnvironmentSound_Reset(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;
  int32_t integerValue3;

  *(uint32_t *)(parameter1 + 0x34) = 0;
  if (*(int32_t *)(parameter1 + 0x38) != 0) {
    Sound_Stop(*(int32_t *)(parameter1 + 0x38));
    *(uint32_t *)(parameter1 + 0x38) = 0;
  }
  unsignedValue1 = Sound_Play(parameter1,parameter1 + 0x24);
  *(uint32_t *)(parameter1 + 0x38) = unsignedValue1;
  Sound_SetVolume(unsignedValue1,0xbf800000,*(uint32_t *)(parameter1 + 0x34));
  unsignedPointer2 = (uint32_t *)(parameter1 + 0x4c);
  integerValue3 = 4;
  do {
    unsignedPointer2[-4] = 0;
    *unsignedPointer2 = 0;
    unsignedPointer2 = unsignedPointer2 + 1;
    integerValue3 = integerValue3 + -1;
  } while (integerValue3 != 0);
  return;
}
