/*
 * Project I.G.I. (2000) - decompiled function 004E8B20
 *
 * Name      : SoundDefSound_SetVolume
 * Module    : sound
 * Signature : void SoundDefSound_SetVolume(SoundDefSound * soundDefSound, const float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_SetVolume(SoundDefSound * soundDefSound, const float * floatPtr)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(soundDefSound));
  float * vector = (float *)igi_ptr((uintptr_t)(floatPtr));
  if (0.0 <= *vector) {
    *(float *)(text + 0xc4) = *vector;
  }
  if (0.0 <= vector[1]) {
    *(float *)(text + 200) = vector[1];
  }
  return;

}
