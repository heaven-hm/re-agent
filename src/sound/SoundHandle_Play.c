/*
 * Project I.G.I. (2000) - decompiled function 004E6D60
 *
 * Name      : SoundHandle_Play
 * Module    : sound
 * Signature : void SoundHandle_Play(SoundHandle * soundHandle)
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

void SoundHandle_Play(SoundHandle * soundHandle)
{
  rt_native_method_enter(0x004E6D60u, "SoundHandle_Play", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((soundHandle))))));
  uint32_t * handle = (uint32_t *)igi_ptr((uintptr_t)(soundHandle));
  if (globalData_00a5e60a == '\0') {
    if (handle[2] == 0) {
      handle[2] = globalData_00a5e5f8;
      globalData_00a5e5f8 = globalData_00a5e5f8 + 1;
    }
    SoundInst_Request((int)(handle[2]), (int)(*handle), (int)(handle[1]), (uint32_t)(handle[3]), ((const SoundParams *)igi_ptr((uintptr_t)((handle + 4)))));
  }
  return;

}
