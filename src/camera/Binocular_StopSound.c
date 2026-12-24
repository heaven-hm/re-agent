/*
 * Project I.G.I. (2000) - decompiled function 00470800
 *
 * Name      : Binocular_StopSound
 * Module    : camera
 * Signature : void Binocular_StopSound(Binocular * binocular)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_StopSound(Binocular * binocular)
{
  rt_native_method_enter(0x00470800u, "Binocular_StopSound", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(binocular)));
  uint32_t binocular_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(binocular)));
  uint32_t sound_task = *(uint32_t *)igi_ptr((uintptr_t)(binocular_address + 0x1c4u));
  if (sound_task == 0) {
    return;
  }
  uint32_t sound_handle = *(uint32_t *)igi_ptr((uintptr_t)(sound_task));
  if (sound_handle != 0) {
    Sound_Stop(sound_handle);
  }
  TaskRef_Remove((Task **)igi_ptr((uintptr_t)(sound_task)));
  *(uint32_t *)igi_ptr((uintptr_t)(binocular_address + 0x1c4u)) = 0;
}
