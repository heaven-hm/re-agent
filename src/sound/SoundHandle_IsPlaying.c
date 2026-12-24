/*
 * Project I.G.I. (2000) - decompiled function 004E6FA0
 *
 * Name      : SoundHandle_IsPlaying
 * Module    : sound
 * Signature : char SoundHandle_IsPlaying(const SoundHandle * soundHandle)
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

char SoundHandle_IsPlaying(const SoundHandle * soundHandle)
{
  rt_native_method_enter(0x004E6FA0u, "SoundHandle_IsPlaying", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundHandle))))));
  int32_t handle = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundHandle)))));
  int32_t intValue1;
  uint32_t playing;

  if (globalData_00a5e5f4 != 0) {
    intValue1 = globalData_00a5e5f4;
    do {
      if ((*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x10)))) == *((int32_t *)igi_ptr((uintptr_t)((handle + 4))))) &&
         (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x14)))) == *((int32_t *)igi_ptr((uintptr_t)((handle + 8)))))) {
        if (*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x1c)))) == 0) {
          return (char)(1);
        }
        playing = Voice_IsPlaying(((Voice *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((intValue1 + 0x1c)))))))));
        return (char)(playing);
      }
      intValue1 = *((int32_t *)igi_ptr((uintptr_t)((intValue1 + 4))));
    } while (intValue1 != 0);
  }
  return (char)(0);

}
