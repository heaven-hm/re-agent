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
  rt_native_method_enter(0x004252E0u, "ConditionalSound_UpdatePlaying", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(conditionalSound)));
  uint32_t sound_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(conditionalSound)));
  uint32_t play_flag = (uint32_t)*(uint8_t *)igi_ptr((uintptr_t)(sound_address + 0xa8u));
  if (play_flag != 0) {
    uint8_t playing = (uint8_t)SoundHandle_IsPlaying((const SoundHandle *)igi_ptr((uintptr_t)(sound_address + 0xb8u)));
    *(uint8_t *)igi_ptr((uintptr_t)(sound_address + 0xb2u)) = playing;
    if (playing != 0) {
      SoundHandle_Play((SoundHandle *)igi_ptr((uintptr_t)(sound_address + 0xb8u)));
    }
    return;
  }
  uint32_t trigger = *(uint32_t *)igi_ptr((uintptr_t)(sound_address + 0x120u));
  if (trigger == 0) {
    return;
  }
  if (*(uint32_t *)igi_ptr((uintptr_t)(trigger)) != 0) {
    *(uint8_t *)igi_ptr((uintptr_t)(sound_address + 0xb2u)) = 1;
    return;
  }
  *(uint8_t *)igi_ptr((uintptr_t)(sound_address + 0xb2u)) = 0;
}
