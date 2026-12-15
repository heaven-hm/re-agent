/*
 * Project I.G.I. (2000) - decompiled function 004252E0
 *
 * Name      : ConditionalSound_UpdatePlaying
 * Module    : sound
 * Signature : uint32_t ConditionalSound_UpdatePlaying(int32_t arg1)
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

uint32_t ConditionalSound_UpdatePlaying(int32_t arg1)
{
  char cVal1;

  if (*(char *)(arg1 + 0xa8) == '\0') {
    if (*(int32_t **)(arg1 + 0x120) != (int32_t *)0x0) {
      if (**(int32_t **)(arg1 + 0x120) != 0) {
        *(uint8_t *)(arg1 + 0xb2) = 1;
        return;
      }
      *(uint8_t *)(arg1 + 0xb2) = 0;
    }
  }
  else {
    cVal1 = SoundHandle_IsPlaying(arg1 + 0xb8);
    *(char *)(arg1 + 0xb2) = cVal1;
    if (cVal1 != '\0') {
      SoundHandle_Play(arg1 + 0xb8);
      return;
    }
  }
  return;
}
