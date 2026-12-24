/*
 * Project I.G.I. (2000) - decompiled function 00431A80
 *
 * Name      : Heli_StopSound
 * Module    : vehicle
 * Signature : void Heli_StopSound(Heli * heli)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Heli_StopSound(Heli * heli)
{
  rt_native_method_enter(0x00431A80u, "Heli_StopSound", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(heli)));
  uint32_t heli_address = igi_guest_addr((const void *)igi_ptr((uintptr_t)(heli)));
  uint32_t sound_task = *(uint32_t *)igi_ptr((uintptr_t)(heli_address + 0x74cu));
  if (sound_task == 0) {
    return;
  }
  uint32_t sound_handle = *(uint32_t *)igi_ptr((uintptr_t)(sound_task));
  if (sound_handle != 0) {
    Sound_Stop(sound_handle);
  }
  TaskRef_Remove((Task **)igi_ptr((uintptr_t)(sound_task)));
  *(uint32_t *)igi_ptr((uintptr_t)(heli_address + 0x74cu)) = 0;
}
