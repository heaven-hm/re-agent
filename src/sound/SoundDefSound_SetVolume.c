/*
 * Project I.G.I. (2000) - decompiled function 004E8B20
 *
 * Name      : SoundDefSound_SetVolume
 * Module    : sound
 * Signature : void SoundDefSound_SetVolume(int32_t parameter1,float *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundDefSound_SetVolume(int32_t parameter1,float *parameter2)
{
  if (0.0 <= *parameter2) {
    *(float *)(parameter1 + 0xc4) = *parameter2;
  }
  if (0.0 <= parameter2[1]) {
    *(float *)(parameter1 + 200) = parameter2[1];
  }
  return;
}
