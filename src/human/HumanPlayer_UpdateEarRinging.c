/*
 * Project I.G.I. (2000) - decompiled function 00411240
 *
 * Name      : HumanPlayer_UpdateEarRinging
 * Module    : human
 * Signature : void HumanPlayer_UpdateEarRinging(HumanPlayer * humanPlayer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayer_UpdateEarRinging(HumanPlayer * humanPlayer)
{
  rt_native_method_enter(0x00411240u, "HumanPlayer_UpdateEarRinging", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(humanPlayer)));
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanPlayer)))));
  uint32_t * timer = ((uint32_t *)igi_ptr((uintptr_t)((human + 0xdc8))));
  uint32_t updated = igi_float_bits(igi_bits_float(*timer) - igi_bits_float(0x3bda740eu));
  *timer = updated;
  if (igi_bits_float(updated) < 0.0) {
    *timer = 0;
  }
  else if (igi_bits_float(updated) > 1.0) {
    *timer = 0x3f800000u;
  }
  int32_t sound = *((int32_t *)igi_ptr((uintptr_t)((human + 0xdc4))));
  if (igi_bits_float(*timer) == 0.0) {
    if (sound != 0) {
      Sound_Stop(sound);
      *((uint32_t *)igi_ptr((uintptr_t)((human + 0xdc4)))) = 0;
    }
  }
  else if (sound == 0) {
    *((uint32_t *)igi_ptr((uintptr_t)((human + 0xdc4)))) = Sound_Play(*((uint32_t *)igi_ptr((uintptr_t)((human + 0x4ec)))), ((void *)igi_ptr((uintptr_t)(string_earcandy_005390b4))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((human + 0xdc4)))) != 0) {
    Sound_SetVolume(*((int32_t *)igi_ptr((uintptr_t)((human + 0xdc4)))), 0xbf800000u, *((uint32_t *)igi_ptr((uintptr_t)((human + 0xdc8)))));
  }
  return;
}
