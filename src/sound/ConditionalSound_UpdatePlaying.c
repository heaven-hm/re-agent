/*
 * Project I.G.I. (2000) - decompiled function 004252E0
 *
 * Name      : ConditionalSound_UpdatePlaying
 * Module    : sound
 * Signature : void ConditionalSound_UpdatePlaying(ConditionalSound * conditionalSound)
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

void ConditionalSound_UpdatePlaying(ConditionalSound * conditionalSound)
{
  int32_t section = (int32_t)igi_guest_addr((const void *)(conditionalSound));
  char playing;

  if (*(char *)(section + 0xa8) == '\0') {
    if (*(int32_t **)(section + 0x120) != (int32_t *)0x0) {
      if (**(int32_t **)(section + 0x120) != 0) {
        *(uint8_t *)(section + 0xb2) = 1;
        return;
      }
      *(uint8_t *)(section + 0xb2) = 0;
    }
  }
  else {
    playing = SoundHandle_IsPlaying((const SoundHandle *)(uintptr_t)(section + 0xb8));
    *(char *)(section + 0xb2) = playing;
    if (playing != '\0') {
      SoundHandle_Play((SoundHandle *)(uintptr_t)(section + 0xb8));
      return;
    }
  }
  return;

}
