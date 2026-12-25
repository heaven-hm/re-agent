/*
 * Project I.G.I. (2000) - decompiled function 004F46E0
 *
 * Name      : Vehicle_SaveState
 * Module    : vehicle
 * Signature : void Vehicle_SaveState(Vehicle * vehicle, void ** msg)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Vehicle_SaveState(Vehicle * vehicle, void ** msg)
{
  rt_native_method_enter(0x004F46E0u, "Vehicle_SaveState", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(vehicle)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(msg)));
  uint32_t vehicle_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((vehicle)))));
  uint32_t message_address = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((msg)))));
  uint32_t primary = *(uint32_t *)igi_ptr((uintptr_t)(message_address));
  uint32_t secondary = *(uint32_t *)igi_ptr((uintptr_t)(message_address + 8));
  int32_t word_index;

  for (word_index = 0; word_index < 3; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(primary + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(vehicle_address + 0x108 + word_index * 4));
  }
  for (word_index = 0; word_index < 6; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(primary + 0x10 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(vehicle_address + 0x20 + word_index * 4));
    *(uint32_t *)igi_ptr((uintptr_t)(secondary + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(vehicle_address + 0x20 + word_index * 4));
  }
  for (word_index = 0; word_index < 10; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(primary + 0x28 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(vehicle_address + 0x70 + word_index * 4));
  }
  for (word_index = 0; word_index < 8; word_index = word_index + 1) {
    *(uint32_t *)igi_ptr((uintptr_t)(primary + 0x50 + word_index * 4)) =
        *(uint32_t *)igi_ptr((uintptr_t)(vehicle_address + 0x720 + word_index * 4));
  }
  return;
}
